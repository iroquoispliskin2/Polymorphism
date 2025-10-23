#include <iostream>
using namespace std;


class Employee {
    protected:
        string name;
        double salary;
    public:
        Employee(string setName, double setSalary) {
            name = setName;
            salary = setSalary;
        };
        void showInfo() {
            cout << "Hi, my name is " << name << " and I make " << salary << "$ a year!";
        };
        virtual void calculateBonus() {
        };
        double getSal() {
            return salary;
        };
};

class Manager : public Employee {
    public:
        using Employee::Employee;
        void calculateBonus() override {
            cout << endl << "My names " << name << ". I'm a manager, I make " << salary; 
            double bonus = salary*0.2;
            salary = salary + bonus;
            cout << "$ with a " << bonus << "$ bonus, bringing me up to " << salary << "$!";
        };
};

class Developer : public Employee {
    public:
        using Employee::Employee;
        void calculateBonus() override {
            cout << endl << "My names " << name << ". I'm a developer, I make " << salary; 
            double bonus = salary*0.1;
            salary = salary + bonus;
            cout << "$ with a " << bonus << "$ bonus, bringing me up to " << salary << "$!";
        };
};

class Intern : public Employee {
    public:
        using Employee::Employee;
        Intern(string setName) : Employee(setName, 1000) {};
        void calculateBonus() override {
            cout << endl << "I'm " << name << ", I'm just an intern. I dont get a bonus :(";
        };
};
