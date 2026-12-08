#include <iostream>
#include <cmath>     // для функції sqrt()
#include <windows.h> // для коректного відображення кирилиці (UTF-8) у консолі Windows

using namespace std;

// ==========================================
// --- ДЕКЛАРАЦІЇ ФУНКЦІЙ І ПРОЦЕДУР (до main) ---
// ==========================================

// --- Завдання 1.1: Proc3 (Mean) ---
// Процедура Mean: обчислює середнє арифметичне (AMean) і середнє геометричне (GMean)
// Вхідні параметри: X, Y (дійсні числа > 0)
// Вихідні параметри (за посиланням): AMean, GMean
void Mean(double X, double Y, double& AMean, double& GMean);

// Перевірка введення додатного дійсного числа в діапазоні (0, 100]
bool inputPositive100(const char* name, double& val);

// Процедура-обгортка задачі Proc3 (void без параметрів для виклику з меню)
void task1_Proc3();


// --- Завдання 1.2: Proc50 (PointInCircle) ---
// Функція PointInCircle: повертає true, якщо точка (x, y) всередині кола (xc, yc, R), інакше false
bool PointInCircle(double x, double y, double xc, double yc, double R);

// Перевірка введення координати в діапазоні [-100, 100]
bool inputCoord100(const char* name, double& val);

// Перевірка введення радіуса в діапазоні (0, 100]
bool inputRadius100(const char* name, double& val);

// Процедура-обгортка задачі Proc50 (void без параметрів для виклику з меню)
void task2_Proc50();


// --- Завдання 2: Цілочисельна задача (маса в кг -> повні тонни та надлишок кг) ---
// 1. Функція введення маси M (ціле число в межах [0, 100]) з перевіркою коректності
bool inputMass0to100(int& M);

// 2. Функція підрахунку повних тонн (tons) і надлишку кілограмів (remKg)
void calcTonsAndKg(int M, int& tons, int& remKg);

// 3. Функція виведення результату обчислення
void printTonsAndKg(int M, int tons, int remKg);

// Процедура-обгортка Завдання 2 (void без параметрів для виклику з меню)
void task3_IntegerMass();


// --- Завдання 3: Меню ---
// Процедура виведення пунктів меню на екран
void showMenu();

// Процедура запуску головного меню через switch
void runMenu();


int main() {
    SetConsoleOutputCP(65001); // UTF-8 для виведення
    SetConsoleCP(65001);       // UTF-8 для введення

    runMenu();
    return 0;
}

// ==========================================
// --- ВИЗНАЧЕННЯ ФУНКЦІЙ І ПРОЦЕДУР (після main) ---
// ==========================================

// --- Реалізація Завдання 1.1: Proc3 ---
void Mean(double X, double Y, double& AMean, double& GMean) {
    AMean = (X + Y) / 2.0;
    GMean = sqrt(X * Y);
}

bool inputPositive100(const char* name, double& val) {
    cout << "Введіть додатне число " << name << " (від 0 до 100, не включаючи 0): ";
    cin >> val;
    if (cin.fail() || val <= 0.0 || val > 100.0) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Помилка: число має бути в межах (0, 100]!\n";
        return false;
    }
    return true;
}

void task1_Proc3() {
    double A, B, C, D;
    double AMean, GMean;

    cout << "\n--- Задача 1.1: Середнє арифметичне та геометричне (Proc3) ---\n";
    if (!inputPositive100("A", A)) return;
    if (!inputPositive100("B", B)) return;
    if (!inputPositive100("C", C)) return;
    if (!inputPositive100("D", D)) return;

    Mean(A, B, AMean, GMean);
    cout << "Пара (A, B): AMean = " << AMean << ", GMean = " << GMean << endl;

    Mean(A, C, AMean, GMean);
    cout << "Пара (A, C): AMean = " << AMean << ", GMean = " << GMean << endl;

    Mean(A, D, AMean, GMean);
    cout << "Пара (A, D): AMean = " << AMean << ", GMean = " << GMean << endl;
}


// --- Реалізація Завдання 1.2: Proc50 ---
bool PointInCircle(double x, double y, double xc, double yc, double R) {
    double dx = x - xc;
    double dy = y - yc;
    return (dx * dx + dy * dy) < (R * R);
}

bool inputCoord100(const char* name, double& val) {
    cout << "Введіть " << name << " [-100; 100]: ";
    cin >> val;
    if (cin.fail() || val < -100.0 || val > 100.0) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Помилка: значення " << name << " має бути числом у межах [-100, 100]!\n";
        return false;
    }
    return true;
}

bool inputRadius100(const char* name, double& val) {
    cout << "Введіть " << name << " (0; 100]: ";
    cin >> val;
    if (cin.fail() || val <= 0.0 || val > 100.0) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Помилка: радіус " << name << " має бути додатним і не більшим за 100!\n";
        return false;
    }
    return true;
}

void task2_Proc50() {
    double xc, yc, R;
    double x1, y1, x2, y2, x3, y3;

    cout << "\n--- Задача 1.2: Належність трьох точок колу (Proc50) ---\n";
    if (!inputCoord100("xc", xc)) return;
    if (!inputCoord100("yc", yc)) return;
    if (!inputRadius100("R", R)) return;

    if (!inputCoord100("x1", x1)) return;
    if (!inputCoord100("y1", y1)) return;
    if (!inputCoord100("x2", x2)) return;
    if (!inputCoord100("y2", y2)) return;
    if (!inputCoord100("x3", x3)) return;
    if (!inputCoord100("y3", y3)) return;

    cout << "Точка 1 (" << x1 << ", " << y1 << "): "
        << (PointInCircle(x1, y1, xc, yc, R) ? "всередині кола" : "не всередині кола") << endl;

    cout << "Точка 2 (" << x2 << ", " << y2 << "): "
        << (PointInCircle(x2, y2, xc, yc, R) ? "всередині кола" : "не всередині кола") << endl;

    cout << "Точка 3 (" << x3 << ", " << y3 << "): "
        << (PointInCircle(x3, y3, xc, yc, R) ? "всередині кола" : "не всередині кола") << endl;
}


// --- Реалізація Завдання 2: Маса в кг -> тонни та кілограми ---
bool inputMass0to100(int& M) {
    cout << "Введіть масу M у кілограмах (ціле число від 0 до 100): ";
    cin >> M;
    if (cin.fail() || M < 0 || M > 100) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Помилка: маса M має бути цілим числом у діапазоні [0, 100]!\n";
        return false;
    }
    return true;
}

void calcTonsAndKg(int M, int& tons, int& remKg) {
    tons = M / 1000;
    remKg = M % 1000;
}

void printTonsAndKg(int M, int tons, int remKg) {
    cout << "Маса " << M << " кг становить: "
        << tons << " повних т та "
        << remKg << " кг надлишку.\n";
}

void task3_IntegerMass() {
    int M = 0;
    int tons = 0;
    int remKg = 0;

    cout << "\n--- Завдання 2: Повні тонни та надлишок кілограмів ---\n";
    if (!inputMass0to100(M)) {
        return;
    }
    calcTonsAndKg(M, tons, remKg);
    printTonsAndKg(M, tons, remKg);
}


// --- Реалізація Завдання 3: Меню ---
void showMenu() {
    cout << "\n================ МЕНЮ ЛАБОРАТОРНОЇ РОБОТИ №4 ================\n";
    cout << "1. Задача 1.1 (Proc3): Середнє арифметичне та геометричне\n";
    cout << "2. Задача 1.2 (Proc50): Належність трьох точок колу\n";
    cout << "3. Завдання 2: Переведення маси (кг) у повні тонни та надлишок кг\n";
    cout << "0. Вихід з програми\n";
    cout << "Оберіть пункт меню: ";
}

void runMenu() {
    int choice = -1;

    do {
        showMenu();
        cin >> choice;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Помилка: введіть ціле число (0..3)!\n";
            choice = -1;
            continue;
        }

        switch (choice) {
        case 1:
            task1_Proc3();
            break;
        case 2:
            task2_Proc50();
            break;
        case 3:
            task3_IntegerMass();
            break;
        case 0:
            cout << "Завершення роботи програми.\n";
            break;
        default:
            cout << "Невірний пункт меню! Оберіть значення від 0 до 3.\n";
            break;
        }
    } while (choice != 0);
}