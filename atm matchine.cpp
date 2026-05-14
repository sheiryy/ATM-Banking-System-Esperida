#include <iostream>
using namespace std;

class ATM {
public:
    int id;
    string AccountName, PinNum;
    double Balance;

    void show() {
        cout << "\nName: " << AccountName;
        cout << "\nBalance: $ " << Balance << endl;
    }

    void deposit() {
        double atmacc;

        cout << "Deposit Amount: ";
        cin >> atmacc;

        if (atmacc > 0) {
            Balance += atmacc;
            cout << "Deposit Successful!\n";
        } else {
            cout << "Invalid Amount!\n";
        }
    }

    void withdraw() {
        double atmacc;

        cout << "Withdraw Amount: ";
        cin >> atmacc;

        if (atmacc > 0 && atmacc <= Balance) {
            Balance -= atmacc;
            cout << "Withdrawal Successful!\n";
        } else {
            cout << "Insufficient Balance or Invalid Amount!\n";
        }
    }

    void changePin() {
        cout << "Enter New PIN: ";
        cin >> PinNum;

        cout << "PIN Changed Successfully!\n";
    }
};

int main() {

    ATM acc[10] = {
        {221, "James", "1234", 500.0},
        {222, "Solomon", "5555", 100000.0},
        {223, "Adam", "0000", 1500.0},
        {224, "Deborah", "0987", 1900.0},
        {225, "Ester", "6789", 40000.0},
        {226, "John", "5432", 1098.0},
        {227, "Ruth", "1111", 2999.0},
        {228, "Luke", "9990", 150000.0},
        {229, "Peter", "2006", 78990.0},
        {230, "Jonah", "1989", 54321.0}
    };

    string AccountName, PinNum;
    int user = -1;

    cout << "--- ATM LOGIN ---\n";

    cout << "Enter Name: ";
    cin >> AccountName;

    cout << "Enter PIN: ";
    cin >> PinNum;

   
    for (int i = 0; i < 10; i++) {

        if (acc[i].AccountName == AccountName &&
            acc[i].PinNum == PinNum) {

            user = i;
        }
    }

    if (user == -1) {
        cout << "Login Failed!\n";
        return 0;
    }

    cout << "\nLogin Successfully!\n";

    int choice;
    bool running = true;

    while (running) {

        cout << "\n1. Check Balance";
        cout << "\n2. Deposit";
        cout << "\n3. Withdraw";
        cout << "\n4. Change PIN";
        cout << "\n5. Exit";

        cout << "\nChoice: ";
        cin >> choice;

        
        if (choice == 1) {

            acc[user].show();

        } else if (choice == 2) {

            acc[user].deposit();

        } else if (choice == 3) {

            acc[user].withdraw();

        } else if (choice == 4) {

            acc[user].changePin();

        } else if (choice == 5) {

            cout << "Thank You!\n";
            running = false;

        } else {

            cout << "Invalid Choice!\n";
        }
    }

    return 0;
}