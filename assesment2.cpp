#include <iostream>
using namespace std;

int main() {
    const int ITEM_COUNT = 5;

    int codes[ITEM_COUNT] = {1, 2, 3, 4, 5};
    string names[ITEM_COUNT] = {"Coffee", "Tea", "Water", "Chocolate", "Biscuits"};
    double prices[ITEM_COUNT] = {1.50, 1.20, 1.00, 1.30, 1.10};
    int stock[ITEM_COUNT] = {5, 5, 10, 6, 8};

    double balance;
    int choice;
    char again;

    cout << "Welcome to the Vending Machine\n";
    cout << "Insert money: £";
    cin >> balance;

    do {
        cout << "\n--- MENU ---\n";
        for (int i = 0; i < ITEM_COUNT; i++) {
            cout << codes[i] << ". " << names[i]
                 << " - £" << prices[i]
                 << " (Stock: " << stock[i] << ")\n";
        }

        cout << "\nEnter item code: ";
        cin >> choice;

        int index = -1;
        for (int i = 0; i < ITEM_COUNT; i++) {
            if (codes[i] == choice) {
                index = i;
                break;
            }
        }

        if (index == -1) {
            cout << "Invalid code.\n";
        }
        else if (stock[index] == 0) {
            cout << "Item out of stock.\n";
        }
        else if (balance < prices[index]) {
            cout << "Not enough money.\n";
        }
        else {
            balance -= prices[index];
            stock[index]--;

            cout << "Dispensing " << names[index] << endl;
            cout << "Remaining balance: £" << balance << endl;

            if (names[index] == "Coffee") {
                cout << "Suggestion: Biscuits go well with coffee.\n";
            }
        }

        cout << "\nBuy another item? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    cout << "\nChange returned: £" << balance << endl;
    cout << "Thank you for using the Vending Machine!\n";

    return 0;
}
