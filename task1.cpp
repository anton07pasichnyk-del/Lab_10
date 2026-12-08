#include <iostream>
#include <cmath>
#include <cstdlib>
using namespace std;
// Функція повертає натуральне число k, якщо x є квадратом k (x = k * k),
// і нуль в іншому випадку
int naturalRoot(int x) {
    if (x < 1)
        return 0;
    int k = (int)round(sqrt((double)x));
    if (k * k == x)
        return k;
    return 0;
}
int main() {
    system("chcp 65001 > nul");
    int n;
    cout << "=== Практична робота 10 (Варіант 16) ===" << endl;
    cout << "Цілі довжини сторін прямокутного трикутника від 1 до N" << endl;
    cout << "Введіть N (від 1 до 1000): ";
    cin >> n;
    if (!cin || n < 1 || n > 1000) {
        cout << "Помилка: N має бути натуральним числом від 1 до 1000!" << endl;
        return 1;
    }
    int count = 0;
    // перебираємо катети a <= b, гіпотенузу c шукаємо функцією naturalRoot
    for (int a = 1; a <= n; a++)
        for (int b = a; b <= n; b++) {
            int c = naturalRoot(a * a + b * b);
            if (c != 0 && c <= n) {
                count++;
                cout << count << ") катети " << a << " і " << b << ", гіпотенуза " << c << endl;
            }
        }
    if (count == 0)
        cout << "Таких трикутників немає." << endl;
    else
        cout << "Усього знайдено трикутників: " << count << endl;
    return 0;
}
