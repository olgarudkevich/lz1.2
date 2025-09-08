#include <iostream>
#include <cmath>
#include <locale>
#include <limits>
using namespace std;

double calculateFunction(double x) {
    double denominator1 = x * x + sin(x / 2);
    if (abs(denominator1) < 1e-10) {
        throw runtime_error("знаменник першого дробу дорівнює нулю");
    }

    if (abs(x + 2) < 1e-10 || abs(x + 3) < 1e-10) {
        throw runtime_error("знаменник другого дробу дорівнює нулю");
    }

    double firstFraction = (2 * x * x - 1) / denominator1;
    double secondFraction = (2 * x + 1) / ((x + 2) * (x + 3));

    return firstFraction * secondFraction;
}

int main() {
#ifdef _WIN32
    system("chcp 1251 > nul");
#else
    setlocale(LC_ALL, "uk_UA.UTF-8");
#endif

    double x;

    cout << "Обчислення функції: y = [(2x² - 1)/(x² + sin(x/2))] * [(2x + 1)/((x + 2)(x + 3))]" << endl;
    cout << "Введіть значення x (використовуйте крапку як роздільник): ";

    while (!(cin >> x)) {
        cout << "Помилка! Введіть число коректно (наприклад: 1.5): ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    try {
        double result = calculateFunction(x);
        cout << "Результат: y(" << x << ") = " << result << endl;
    }
    catch (const exception& e) {
        cout << "Помилка: " << e.what() << endl;
        return 1;
    }

    return 0;
}