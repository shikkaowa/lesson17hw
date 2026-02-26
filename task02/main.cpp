#include <iostream>
using namespace std;

int main() {
    int n, m, k;
    cin >> n >> m >> k;

    bool ok = false;

    // ломаем по горизонтали отламываем i строк те i*m долек
    for (int i = 1; i < n; i++) {
        if (i * m == k) ok = true;
    }

    // ломаем по вертикали отламываем j столбцов  те j*n долек
    for (int j = 1; j < m; j++) {
        if (j * n == k) ok = true;
    }

    cout << (ok ? "YES" : "NO") << endl;

    return 0;
}