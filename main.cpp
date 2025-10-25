#include <iostream>
using namespace std;
class Person {
protected:  // Accessible in derived classes
    int id;
    char name[50];

public:
    virtual void input() = 0;     // pure virtual function → abstraction
    virtual void display() = 0;   // must be defined in derived class

    // Function Overloading → Compile-time Polymorphism
    void greet() {
        cout << "\nHello! Welcome to the Hospital Management System.\n";
    }

    void greet(string role) {
        cout << "\nHello " << role << "! Have a great day in the hospital.\n";
    }
};
class Patient : public Person //derived class {
private:   
    int age;
    char disease[50];

public:
    void input() override {
        cout << "\n--- Enter Patient Details ---\n";
        cout << "Enter Patient ID: ";
        cin >> id;
        cout << "Enter Patient Name: ";
        cin >> name;
        cout << "Enter Age: ";
        cin >> age;
        cout << "Enter Disease: ";
        cin >> disease;
        cout << "Patient added successfully.\n";
    }

    void display() override {
        cout << "\n--- Patient Details ---\n";
        cout << "ID: " << id << "\nName: " << name
             << "\nAge: " << age << "\nDisease: " << disease << endl;
    }
};
class Doctor : public Person //derived class 1
{
protected:  
    char specialization[50];
public:
    void input() override {
        cout << "\n--- Enter Doctor Details ---\n";
        cout << "Enter Doctor ID: ";
        cin >> id;
        cout << "Enter Doctor Name: ";
        cin >> name;
        cout << "Enter Specialization: ";
        cin >> specialization;
        cout << "Doctor added successfully.\n";
    }

    void display() override {
        cout << "\n--- Doctor Details ---\n";
        cout << "ID: " << id << "\nName: " << name
             << "\nSpecialization: " << specialization << endl;
    }
};
int main() {
    Person *person; // Base class pointer for runtime polymorphism
    Patient p;
    Doctor d;
    int choice;

    do {
        cout << "\n===== Hospital Management System =====\n";
        cout << "1. Add Patient\n";
        cout << "2. Show Patient\n";
        cout << "3. Add Doctor\n";
        cout << "4. Show Doctor\n";
        cout << "5. Greetings (Function Overloading)\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            person = &p;
            person->input();
            break;
        case 2:
            person = &p;
            person->display();
            break;
        case 3:
            person = &d;
            person->input();
            break;
        case 4:
            person = &d;
            person->display();
            break;
        case 5:
            p.greet();           
            p.greet("Doctor");   
            break;
        case 6:
            cout << "\nExiting... Thank you.\n";
            break;
        default:
            cout << "\nInvalid choice! Please try again.\n";
        }
    } while (choice != 6);

    return 0;
}
