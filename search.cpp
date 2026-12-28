#include <iostream>
using namespace std;

int main() {
    int id;
    cout << "Enter book ID: ";
    if (!(cin >> id)) {
        cout << "Invalid ID\n";
        return 0;
    }

    if (id == 101) cout << "Software Engineering\n";
    else cout << "Book not found\n";
    return 0;
}
