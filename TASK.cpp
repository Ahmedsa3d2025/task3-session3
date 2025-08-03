#include <iostream>
using namespace std;

int main() {
    int ahmed;

    cout << "Enter the student's score (0 - 100): ";
    cin >> ahmed;

    if (ahmed >= 90 && ahmed <= 100) {
        cout << "Grade: A\n";
    }
    else if (ahmed >= 80 && ahmed <85) {
        cout << "Grade: B\n";
    }
    else if (ahmed >= 70 && ahmed <79) {
        cout << "Grade: C\n";
    }
    else if (ahmed >= 60 && ahmed < 69) {
        cout << "Grade: D\n";
    }
    else if (ahmed >= 0 && ahmed < 59) {
        cout << "Grade: F\n";
    }
    
    
    else{
        cout << "Invalid input. Please enter a score between 0 and 100.\n";
}

return 0;

}
