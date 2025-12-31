#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    string username,password;
    cout << "Enter Username :";
    cin >> username;
    cout << "Enter Password: ";
    cin >> password;
}

bool userExists(string username) {
    ifstream file(username + ".txt");
    return file.good();  
}
void registerUser() {
    string username, password;

    cout << "\n--- User Registration ----\n";
    cout << "Enter Username: ";
    cin >> username;

    if (userExists(username)) {
        cout << "Error: Username already exists! Try a different one.\n";
        return;
    }

    cout << "Enter Password: ";
    cin >> password;

    ofstream file(username + ".txt");
    file << password;
    file.close();

    cout << "Registration Successful! \n";
}
void loginUser() {
    string username, password, storedPassword;

    cout << "\n---- User Login ----\n";
    cout << "Enter Username: ";
    cin >> username;

    if (!userExists(username)) {
        cout << "Error: User not found! Please register first.\n";
        return;
    }

    cout << "Enter Password: ";
    cin >> password;

    ifstream file(username + ".txt");
    getline(file, storedPassword);
    file.close();

    if (password == storedPassword) {
        cout << "Login Successful! 🎉 Welcome " << username << "!\n";
    } else {
        cout << "Error: Incorrect password! Try again.\n";
    }
}

int main() {
    int choice;

    while (true) {
        cout << "\n===== MENU =====\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: registerUser(); break;
            case 2: loginUser(); break;
            case 3: 
                cout << "Exiting program...\n";
                return 0;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    }

    return 0;
}