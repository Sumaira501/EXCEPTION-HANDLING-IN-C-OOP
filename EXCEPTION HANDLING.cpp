#include <iostream>
#include <string>

using namespace std;

class BankAccount {
private:
    string name;
    double balance;

public:
    // Constructor
    BankAccount(string n, double b) {
        cout << "Creating account for " << n << endl;

        if (b < 0) {
            throw string("Error: Initial balance cannot be negative!");
        }

        name = n;
        balance = b;
    }

    // Withdraw function
    void withdraw(double amount) {
        cout << "Trying to withdraw " << amount << endl;

        if (amount > balance) {
            throw string("Error: Not enough balance!");
        }

        balance -= amount;
        cout << "Withdrawal successful. Balance = "
            << balance << endl;
    }

    // Destructor
    ~BankAccount() {
        cout << " Account of " << name << " destroyed" << endl;
    }
};

int main() {

    cout << "Invalid Account Creation " << endl;
    try {
        BankAccount* acc1 = new BankAccount("Ali", -200);
        delete acc1;   // never reached
    }
    catch (const string &msg) {
        cout << msg << endl;
    }

    cout << "\n Withdrawal Exception " << endl;
    BankAccount* acc2 = NULL;

    try {
        acc2 = new BankAccount("ayesha", 500);
        acc2->withdraw(800);  // throws exception
    }
    catch (const string& msg) {
        cout << msg << endl;
    }

    
    delete acc2;

    return 0;
}