#include <iostream>
#include <string>
using namespace std;

void createAccount(string& name, int& memberNo, int& credits) {
    cout << "Enter member name: ";
    cin.ignore();
    getline(cin, name);
    cout << "Enter membership number: ";
    cin >> memberNo;
    do {
        cout << "Enter initial session credits (?1): ";
        cin >> credits;
        if (credits < 1)
            cout << "You must start with at least 1 credit.\n";
    } while (credits < 1);
}

void addSessionCredits(int& credits) {
    int add;
    cout << "Enter credits to add: ";
    cin >> add;
    if (add > 0)
        credits += add;
    else
        cout << "Invalid amount.\n";
}

void bookSession(int& credits) {
    if (credits > 0) {
        credits -= 1;
        cout << "Session booked! Remaining credits: " << credits << endl;
    }
    else {
        cout << "Not enough credits.\n";
    }
}

void checkCredits(const int& credits) {
    cout << "You have " << credits << " session credits remaining.\n";
}

void displayAccountDetails(const string& name, int memberNo, int credits) {
    cout << "\n--- Account Details ---\n";
    cout << "Name: " << name << endl;
    cout << "Membership #: " << memberNo << endl;
    cout << "Session Credits: " << credits << endl;
}

int main() {
    string name;
    int memberNo, credits = 0;
    int choice;
    bool created = false;

    do {
        cout << "\n=== Fitness Membership Menu ===\n"
            << "1. Create Account\n"
            << "2. Add Session Credits\n"
            << "3. Book Session\n"
            << "4. Check Credits\n"
            << "5. Display Account Details\n"
            << "6. Exit\n"
            << "Choose an option: ";
        cin >> choice;

        switch (choice) {
        case 1:
            createAccount(name, memberNo, credits);
            created = true;
            break;
        case 2:
            if (created) addSessionCredits(credits);
            else cout << "Create an account first.\n";
            break;
        case 3:
            if (created) bookSession(credits);
            else cout << "Create an account first.\n";
            break;
        case 4:
            if (created) checkCredits(credits);
            else cout << "Create an account first.\n";
            break;
        case 5:
            if (created) displayAccountDetails(name, memberNo, credits);
            else cout << "Create an account first.\n";
            break;
        case 6:
            cout << "Exiting system...\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }
    } while (choice != 6);

    return 0;
}

