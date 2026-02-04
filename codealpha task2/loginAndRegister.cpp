#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void registerUser() {
    string username, password;
    ofstream file("users.txt", ios::app);

    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    file << username << " " << password << endl;
    file.close();

    cout << "Registration successful!\n";
}

void loginUser() {
    string username, password, u, p;
    bool found = false;

    cout << "Enter username: ";
    cin >> username;
    cout << "Enter password: ";
    cin >> password;

    ifstream file("users.txt");
    while (file >> u >> p) {
        if (u == username && p == password) {
            found = true;
            break;
        }
    }
    file.close();

    if (found)
        cout << "Login successful!\n";
    else
        cout << "Invalid username or password.\n";
}

int main() {
    int choice;

    cout << "1. Register\n2. Login\nEnter choice: ";
    cin >> choice;

    if (choice == 1)
        registerUser();
    else if (choice == 2)
        loginUser();
    else
        cout << "Invalid choice";

    return 0;
}
/*g++ loginAndRegister.cpp -o loginAndRegister
./loginAndRegister*/