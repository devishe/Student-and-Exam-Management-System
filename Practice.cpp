#include <iostream>
using namespace std;

class person {
private:
    char name[20];
    long int phone;
public:
    void readdata() {
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Phone Number: ";
        cin >> phone;
    }
    void displaydata() {
        cout << "Name: " << name << endl;
        cout << "Phone Number: " << phone << endl;
    }
};

class student : public person {
private:
    int rollno;
    char course[20];
public:
    void read() {
        person::readdata();
        cout << "Enter Roll Number: ";
        cin >> rollno;
        cout << "Enter Course: ";
        cin >> course;
    }
    void display() {
        person::displaydata();
        cout << "Roll Number: " << rollno << endl;
        cout << "Course: " << course << endl;
    }
};

class exam : public student {
private:
    int m;
    double per;
public:
    void read();
    void cal();
    void show();
};

void exam::read() {
    student::read();
    cout << "Enter Marks: ";
    cin >> m;
}

void exam::cal() {
    per = (m / 500.0) * 100;
}

void exam::show() {
    student::display();
    cout << "Marks: " << m << endl;
    cout << "Percentage: " << per << endl;
}

int main() {
    exam e;
    e.read();
    e.cal();
    e.show();
    return 0;
}