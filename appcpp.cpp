#include <iostream>
#include <string>
using namespace std;

struct Student {
    int id;
    string name;
    int age;
};

int main() {
    Student students[50];
    int count = 0;
    int choice;

    do {
        cout << "\n===== Student Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. View Students\n";
        cout << "3. Search Student\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

        case 1:
            cout << "\nEnter Student ID: ";
            cin >> students[count].id;
            cout << "Enter Student Name: ";
            cin.ignore();
            getline(cin, students[count].name);
            cout << "Enter Student Age: ";
            cin >> students[count].age;
            count++;
            cout << "Student added successfully!\n";
            break;

        case 2:
            cout << "\n--- Student List ---\n";
            for(int i = 0; i < count; i++) {
                cout << "ID: " << students[i].id
                     << ", Name: " << students[i].name
                     << ", Age: " << students[i].age << endl;
            }
            break;

        case 3: {
            int searchId;
            bool found = false;
            cout << "\nEnter Student ID to search: ";
            cin >> searchId;

            for(int i = 0; i < count; i++) {
                if(students[i].id == searchId) {
                    cout << "Student Found!\n";
                    cout << "Name: " << students[i].name << endl;
                    cout << "Age: " << students[i].age << endl;
                    found = true;
                    break;
                }
            }
            if(!found)
                cout << "Student not found.\n";
            break;
        }

        case 4:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice. Try again.\n";
        }

    } while(choice != 4);

    return 0;
}
