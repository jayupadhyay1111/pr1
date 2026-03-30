#include <iostream>
using namespace std;

class TimeConverter {
public:

    void secondsToHHMMSS(int totalSeconds) {
        int hours = totalSeconds / 3600;
        int minutes = (totalSeconds % 3600) / 60;
        int seconds = totalSeconds % 60;

        cout << "HH:MM:SS => " << hours << ":" << minutes << ":" << seconds << endl;
    }

    void hhmmssToSeconds(int hours, int minutes, int seconds) {
        int totalSeconds = (hours * 3600) + (minutes * 60) + seconds;

        cout << "Total seconds: " << totalSeconds << endl;
    }
};

int main() {
    TimeConverter t;
    int choice;

    do {
        cout << "\n--- Time Converter Menu ---\n";
        cout << "1. Convert seconds to HH:MM:SS\n";
        cout << "2. Convert HH:MM:SS to seconds\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int totalSeconds;
            cout << "Enter total seconds: ";
            cin >> totalSeconds;

            t.secondsToHHMMSS(totalSeconds);
        }
        else if (choice == 2) {
            int h, m, s;
            cout << "Enter hours: ";
            cin >> h;
            cout << "Enter minutes: ";
            cin >> m;
            cout << "Enter seconds: ";
            cin >> s;

            t.hhmmssToSeconds(h, m, s);
        }
        else if (choice == 3) {
            cout << "Exiting program...\n";
        }
        else {
            cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 3);

    return 0;
}
