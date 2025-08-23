#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Function to print towers visually
void printTowers(vector<vector<int>> &towers, int n) {
    cout << "\n";
    // Print each level from top to bottom
    for (int level = n - 1; level >= 0; level--) {
        for (int t = 0; t < 3; t++) {
            if (level < towers[t].size()) {
                int disk = towers[t][level];
                int space = n - disk;
                cout << string(space, ' ') << string(disk, '=') << '|' << string(disk, '=') << string(space, ' ');
            } else {
                cout << string(n, ' ') << '|' << string(n, ' ');
            }
            cout << "  "; // Space between towers
        }
        cout << "\n";
    }
    // Print the base
    for (int t = 0; t < 3; t++) {
        cout << string(n, '-') << '+' << string(n, '-') << "  ";
    }
    cout << "\n";
    // Print tower labels
    cout << string(n, ' ') << "A" << string(n, ' ') << "  "
         << string(n, ' ') << "B" << string(n, ' ') << "  "
         << string(n, ' ') << "C" << string(n, ' ') << "\n";
}

// Recursive Tower of Hanoi
void moveDisks(int n, int from, int to, int aux, vector<vector<int>> &towers, int totalDisks) {
    if (n == 0) return;

    moveDisks(n - 1, from, aux, to, towers, totalDisks);

    // Move the top disk
    int disk = towers[from].back();
    towers[from].pop_back();
    towers[to].push_back(disk);

    cout << "\nMove disk " << disk << " from " << char('A' + from) << " to " << char('A' + to) << "\n";
    printTowers(towers, totalDisks);

    moveDisks(n - 1, aux, to, from, towers, totalDisks);
}

int main() {
    int n;
    cout << "Enter number of disks: ";
    cin >> n;

    vector<vector<int>> towers(3);
    for (int i = n; i >= 1; i--) towers[0].push_back(i);

    printTowers(towers, n);
    moveDisks(n, 0, 2, 1, towers, n);

    return 0;
}
