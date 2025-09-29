#include <iostream>   // для вводу/виводу
#include <cmath>      // для використання exp()
#include <iomanip>    // для форматування виводу
#include <clocale>    // для setlocale

using namespace std;

int main() {
    // Встановлюємо українську локаль
    setlocale(LC_ALL, "ukr");

    // Для Windows: вмикаємо кодування UTF-8
    system("chcp 65001");

    // Задане значення точності
    const double epsilon = 0.0001;

    // Ініціалізація змінних
    int n = 1;
    double sum = 0.0;
    double a_n;

    // Обчислення членів послідовності
    do {
        // Формула: a_n = n^3 * e^(-n^2)
        a_n = pow(n, 3) * exp(-pow(n, 2));

        // Додаємо до суми, якщо a_n >= epsilon
        if (a_n >= epsilon) {
            sum += a_n;
        }

        n++; // Переходимо до наступного члена
    } while (a_n >= epsilon);

    // Вивід результату з 6 знаками після коми
    cout << fixed << setprecision(6);
    cout << "Сума членів послідовності: " << sum << endl;

    return 0;
}
