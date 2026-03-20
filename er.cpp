/*Matthew Ren
Mrs. Alblas
3/20/26
Time N' Stuff*/



#include <iostream>
#include <ctime>
#include <chrono>
#include <string>

using namespace std;
using namespace std::chrono;

void adam() {
    time_t now = time(nullptr);
    cout << "\ncurrent local time: " << ctime(&now) << endl;
}

void mason() {
    int offset;
    cout << "\nenter an offset from UTC: ";
    cin >> offset;
    if (offset > 14 || offset < -12) {

        cout << "where could you possibly live to need this. why are you on mars\n";
        
    }
    time_t now = time(nullptr) + offset * 3600 + 3600 * 5;
    cout << "time at that offset: " << ctime(&now) << endl;
}

void gabriel() {
    cin.ignore(); 

 cout << "\nWhat is Mrs. Alblas' last name?\n";

    auto start = steady_clock::now();

    string answer;
    getline(cin, answer);
    auto end = steady_clock::now();
    auto duration = duration_cast<milliseconds>(end - start).count();

    cout << "You took " << float(duration / 1000) << " second(s) to answer.\n" << endl;

    if (duration >= 5000) {
        cout << "\nLOCK IN!!!";
    }
}

int main() {
    int choice;

    do {
        cout << "1. Display Local Time\n";
        cout << "2. Calculate Time Zone Offset\n";
        cout << "3. Measure Response Time\n";
        cout << "4. Exit\n";
        cout << "choose something: ";
        cin >> choice;

        switch (choice) {
            case 1: adam(); break;
            case 2: mason(); break;
            case 3: gabriel(); break;
            case 4: cout << "\nleave and never come back\n"; break;
            default: cout << "\nhey pal, that wasn't an option\n";
        }

    } while (choice != 4);

    return 0;
}
