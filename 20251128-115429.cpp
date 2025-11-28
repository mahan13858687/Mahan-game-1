#include <iostream>
#include <ctime>
#include <cstdlib>
#include <vector>
using namespace std;

double level(char norm, char unnorm, int n)
{
    int a = rand() % n;
    int b = rand() % n;

    time_t start = time(NULL);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == a && j == b)
                cout << unnorm << " ";
            else
                cout << norm << " ";
        }
        cout << endl;
    }

    int x = -1, y = -1;
    while (x != a || y != b) {
        cout << "enter row col (1-" << n << "): ";
        cin >> x >> y;
        x--; y--;
    }

    time_t end = time(NULL);
    double elapsed = difftime(end , start);

    cout << "You found it in " << elapsed << " seconds!\n";
    return elapsed;
}

int main()
{
    srand(time(NULL));

    string name;
    int age;
    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your age: ";
    cin >> age;

    cout << "\nWelcome " << name << " (" << age << " years old)!\n";
    cout << "Let's start the game...\n";

    vector<pair<char,char>> stages = {
        {'W','V'},
        {'o','0'},
        {'l','I'},
        {'M','N'},
        {'X','K'}
    };

    int size = 4;
    double totalTime = 0;

    for (int i = 0; i < stages.size(); i++) {
        cout << "\n--- Stage " << (i+1) << " ---\n";
        totalTime += level(stages[i].first, stages[i].second, size);
        size += 2;
    }

    cout << "\nGame Over!\n";
    cout << "Total time: " << totalTime << " seconds\n";
    cout << "Well done, " << name << "!\n";

    return 0;
}