#include <iostream>
#include <string>

using namespace std;

class Worker {
private:
    string surname;
    string position;
    int year;
    double salary;

public:
    Worker() {
        surname = "";
        position = "";
        year = 0;
        salary = 0;
    }

    void set(string s, string p, int y, double sal) {
        surname = s;
        position = p;
        year = y;
        salary = sal;
    }

    string getSurname() {
        return surname;
    }

    string getPosition() {
        return position;
    }

    int getYear() {
        return year;
    }

    double getSalary() {
        return salary;
    }

    void show() {
        cout << "Surname: " << surname;
        cout << "Position: " << position;
        cout << "Year: " << year;
        cout << "Salary: " << salary;
        cout << "-------------------";
    }
};

int main() {

    Worker workers[3];

    workers[0].set("Ivanenko", "Manager", 2015, 25000);
    workers[1].set("Petrenko", "Accountant", 2020, 18000);
    workers[2].set("Sydorenko", "Manager", 2010, 32000);

    int years;

    cout << "Enter minimum experience: ";
    cin >> years;

    cout << endl;

    for (int i = 0; i < 3; i++) {

        int experience = 2026 - workers[i].getYear();

        if (experience > years) {
            workers[i].show();
        }
    }
 
}