#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main() {
    vector<string> cart;
    int choice, pos;
    string item;
    do {
        cout << "\n====== Shopping Cart ======\n";
        cout << "1. Add item to back\n";
        cout << "2. Add item to front\n";
        cout << "3. Remove last item\n";
        cout << "4. Remove first item\n";
        cout << "5. Remove item at position\n";
        cout << "6. Show all items\n";
        cout << "7. Exit\n";
        cout << "Choice: ";
        cin >> choice;
        cin.ignore();
        switch (choice) {
        case 1:
            cout << "Item: ";
              getline(cin, item);
                cart.push_back(item);
            break;
        case 2:
            cout << "Item: ";
            getline(cin, item);
                 cart.insert(cart.begin(), item);
            break;
        case 3:
                if(!cart.empty()){
                  cart.pop_back();
                };
            break;
        case 4:
                if (!cart.empty()) {
        cart.erase(cart.begin());
    }
            break;
        case 5:
            cout << "Position: ";
              cin >> pos;
                        cart.erase(cart.begin() + pos);
            break;
        case 6:
                for (auto it = cart.begin(); it != cart.end(); it++) {
                    cout << *it << " ";
                }
            break;
        }
    } while (choice != 7);
    return 0;
