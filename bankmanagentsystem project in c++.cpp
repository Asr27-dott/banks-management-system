#include <iostream>
#include <string>
using namespace std;

// BankAccount class definition
class BankAccount {
private:
    string name;
    int accountNumber;
    double balance;

public:
    BankAccount(string accName, int accNumber, double initialBalance) {
        name = accName;
        accountNumber = accNumber;
        balance = initialBalance;
    }

    void deposit(double amount) {
        balance += amount;
        cout << "✅ Deposited: $" << amount << endl;
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "⚠️ Insufficient balance!" << endl;
        } else {
            balance -= amount;
            cout << "✅ Withdrawn: $" << amount << endl;
        }
    }

    void display() {
        cout << "\n📄 Account Details:\n";
        cout << "👤 Account Holder: " << name << endl;
        cout << "🔢 Account Number: " << accountNumber << endl;
        cout << "💰 Balance: $" << balance << endl;
    }
};

// Main function
int main() {
    string name;
    int accNumber;
    double initialBalance;

    cout << "🏦 Welcome to the Bank Management System\n";
    cout << "Enter your name: ";
    getline(cin, name);
    cout << "Enter account number: ";
    cin >> accNumber;
    cout << "Enter initial balance: ";
    cin >> initialBalance;

    BankAccount account(name, accNumber, initialBalance);

    int choice;
    double amount;

    do {
        cout << "\n📋 --- Bank Menu ---\n";
        cout << "1. Deposit\n2. Withdraw\n3. Display Info\n4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter amount to deposit: ";
                cin >> amount;
                account.deposit(amount);
                break;
            case 2:
                cout << "Enter amount to withdraw: ";
                cin >> amount;
                account.withdraw(amount);
                break;
            case 3:
                account.display();
                break;
            case 4:
                cout << "👋 Thank you for using our bank system!" << endl;
                break;
            default:
                cout << "❌ Invalid choice. Try again." << endl;
        }
    } while (choice != 4);

    return 0;
}
