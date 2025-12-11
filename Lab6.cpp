#include <iostream>
#include <cstring>
#include "Vector.h"

using namespace std;

class Person {
protected:
    string lastName;
    string firstName;
    string birthDate;
    string phone;
    string address;
    string email;

public:
    Person() {}

    void inputPerson() {
        cout << "Enter surname: ";
        cin >> lastName;

        cout << "Enter name: ";
        cin >> firstName;

        cout << "Enter date of birth: ";
        cin >> birthDate;

        cout << "Enter phone: ";
        cin >> phone;

        cout << "Enter address: ";
        cin >> address;

        cout << "Enter email: ";
        cin >> email;
    }

    void printPerson() const {
        cout << "Surname: " << lastName << endl;
        cout << "Name: " << firstName << endl;
        cout << "Date of birth: " << birthDate << endl;
        cout << "Phone: " << phone << endl;
        cout << "Address: " << address << endl;
        cout << "Email: " << email << endl;
    }
};

class Volunteer : public Person {
private:
    int id;
    string activityType;
    string status;

public:
    Volunteer() {}

    void inputVolunteer() {
        cout << "Enter ID Volunteer: ";
        cin >> id;
        cin.ignore();

        inputPerson();

        cout << "Enter activity type: ";
        cin >> activityType;

        cout << "Enter status: ";
        cin >> status;
    }

    void printVolunteer() const {
        cout << "\nVolunteer" << endl;
        cout << "ID: " << id << endl;
        printPerson();
        cout << "Activity type: " << activityType << endl;
        cout << "Status (active, notactive, stoped): " << status << endl;
    }
};

int main() {
    Volunteer v1, v2;
    int m; float f; long l;
    Vector<int> vector1;
    Vector<float> vector2;
    Vector<long> vector3;

    v1.inputVolunteer();

    v2.inputVolunteer();

    v1.printVolunteer();
    v2.printVolunteer();

    for (int i = 0; i <= 9; ++i) {
        cin >> m;
        vector1.push_back(m);
    }
    for (int i = 0; i <= 9; ++i) {
        cin >> f;
        vector2.push_back(f);
    }
    for (int i = 0; i <= 9; ++i) {
        cin >> l;
        vector3.push_back(l);
    }

    for (int i = 0; i < vector1.getSize(); i++) {
        cout << vector1[i] << " ";
    }
    for (int i = 0; i < vector2.getSize(); i++) {
        cout << vector2[i] << " ";
    }
    for (int i = 0; i < vector3.getSize(); i++) {
        cout << vector3[i] << " ";
    }

    return 0;
}