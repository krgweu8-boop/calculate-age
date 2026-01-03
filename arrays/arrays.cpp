#include <iostream>
using namespace std;

void sayHello() {
    cout << "Enter your name:\n";
    string name;
    cin >> name;
    cout << "Hello " << name << "!" << endl;
}

double calculateAge() {  
    const int Year = 2026;
    const int Month = 1;

    int birthYear, birthMonth;  

    cout << "Enter your birth year: ";
    cin >> birthYear;
    cout << "Enter your birth month (1-12): ";
    cin >> birthMonth;

    int years = Year - birthYear;
    int months = Month - birthMonth;

    if (months < 0) {
        years--;
        months += 12;
    }

    double age = years + (months / 12.0);
    return age;
}

int main()
{
    sayHello();
    double age = calculateAge();  
    cout << "Your exact age: " << age << " years\n";

    if (age >= 18.0) {
        cout << "You are an adult!\n";
    }
    else {
        cout << "You are not an adult yet.\n";
    }

    return 0;
}


