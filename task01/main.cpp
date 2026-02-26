#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int heads = 3; // при рождении

    for (int age = 1; age <= n; age++) {
        if (age <= 200) heads += 3;
        else if (age <= 300) heads += 2;
        else heads += 1;
    }

    cout << "Heads: " << heads << endl;
    cout << "Eyes: " << heads * 2 << endl;

    return 0;
}