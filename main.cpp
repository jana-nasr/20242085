#include <iostream>
#include <vector>
using namespace std;

// ===== Model =====
class Employee {
public:
    int id;
    string name;
    double salary;

    Employee(int i, string n, double s) {
        id = i;
        name = n;
        salary = s;
    }
};

// ===== View =====
class View {
public:
    void displayEmployee(Employee e) {
        cout << "ID: " << e.id << endl;
        cout << "Name: " << e.name << endl;
        cout << "Salary: " << e.salary << endl;
        cout << "------------------\n";
    }

    void displayAll(vector<Employee>& list) {
        if (list.empty()) {
            cout << "No Employees\n";
            return;
        }

        for (int i = 0; i < list.size(); i++) {
            displayEmployee(list[i]);
        }
    }

    void menu() {
        cout << "\n1. Add\n";
        cout << "2. Edit\n";
        cout << "3. Display\n";
        cout << "4. Exit\n";
        cout << "Choice: ";
    }
};

// ===== Controller =====
class Controller {
private:
    vector<Employee> employees;
    View view;

public:
    void add() {
        int id;
        string name;
        double salary;

        cout << "Enter ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Salary: ";
        cin >> salary;

        employees.push_back(Employee(id, name, salary));
    }

    void edit() {
        int id;
        cout << "Enter ID to edit: ";
        cin >> id;

        for (int i = 0; i < employees.size(); i++) {
            if (employees[i].id == id) {
                cout << "New Name: ";
                cin >> employees[i].name;
                cout << "New Salary: ";
                cin >> employees[i].salary;
                return;
            }
        }

        cout << "Employee not found\n";
    }

    void display() {
        view.displayAll(employees);
    }

    void run() {
        int choice;

        while (true) {
            view.menu();
            cin >> choice;

            if (choice == 1) add();
            else if (choice == 2) edit();
            else if (choice == 3) display();
            else if (choice == 4) break;
            else cout << "Wrong choice\n";
        }
    }
};

// ===== Main =====
int main() {
    Controller app;
    app.run();
    return 0;
}

