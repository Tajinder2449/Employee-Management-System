#include <iostream>
#include <cstring>
using namespace std;

const int Max_Employee = 100;

struct Employee {
    char name[100];
    int id;
    char department[100];
    double salary;
};

void addemployee(Employee data[], int &count);
void displayemployee(Employee data[], int count);
void searchemployee(Employee data[], int count);
void updateemployee(Employee data[], int count);
void deleteemployee(Employee data[], int &count);

int main() {
    Employee data[Max_Employee];
    int choice, count = 0;

    cout << "---------------------------------\n";
    cout << "Employee Management System\n";

    while (true) {
        cout << "\n1. Add an employee"
             << "\n2. Display employees"
             << "\n3. Search employee"
             << "\n4. Update employee"
             << "\n5. Delete employee"
             << "\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addemployee(data, count); break;
            case 2: displayemployee(data, count); break;
            case 3: searchemployee(data, count); break;
            case 4: updateemployee(data, count); break;
            case 5: deleteemployee(data, count); break;
            default: cout << "Enter valid option\n";
        }
    }
    return 0;
}

void addemployee(Employee data[], int &count) {
    if (count >= Max_Employee) {
        cout << "System is full\n";
        return;
    }

    cout << "Enter name: ";
    cin.ignore();
    cin.getline(data[count].name, 100);

    cout << "Enter ID: ";
    cin >> data[count].id;

    cout << "Enter department: ";
    cin.ignore();
    cin.getline(data[count].department, 100);

    cout << "Enter salary: ";
    cin >> data[count].salary;

    count++;
    cout << "Employee added successfully!\n";
}

void displayemployee(Employee data[], int count) {
    if (count == 0) {
        cout << "No employees to display\n";
        return;
    }

    for (int i = 0; i < count; i++) {
        cout << "\nEmployee " << i + 1 << ":\n";
        cout << "Name: " << data[i].name << endl;
        cout << "ID: " << data[i].id << endl;
        cout << "Department: " << data[i].department << endl;
        cout << "Salary: " << data[i].salary << endl;
    }
}

void searchemployee(Employee data[], int count) {
    int search_id;
    cout << "Enter ID to search: ";
    cin >> search_id;

    for (int i = 0; i < count; i++) {
        if (data[i].id == search_id) {
            cout << "\nName: " << data[i].name
                 << "\nID: " << data[i].id
                 << "\nDepartment: " << data[i].department
                 << "\nSalary: " << data[i].salary << endl;
            return;
        }
    }
    cout << "Employee not found\n";
}

void updateemployee(Employee data[], int count) {
    int update_id;
    cout << "Enter ID to update salary: ";
    cin >> update_id;

    for (int i = 0; i < count; i++) {
        if (data[i].id == update_id) {
            cout << "Enter new salary: ";
            cin >> data[i].salary;
            cout << "Salary updated\n";
            return;
        }
    }
    cout << "Employee not found\n";
}

void deleteemployee(Employee data[], int &count) {
    int delete_id;
    cout << "Enter ID to delete: ";
    cin >> delete_id;

    for (int i = 0; i < count; i++) {
        if (data[i].id == delete_id) {
            for (int j = i; j < count - 1; j++) {
                data[j] = data[j + 1];
            }
            count--;
            cout << "Employee deleted\n";
            return;
        }
    }
    cout << "Employee not found\n";
}
