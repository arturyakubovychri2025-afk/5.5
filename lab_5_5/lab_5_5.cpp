#include <iostream>
#include <windows.h>
using namespace std;

int cd = 0; // поточна глибина
int md = 0; // максимальна глибина

int A(int m, int n)
{
    cd++;  // коли заходимо в новий виклик функції, глибина збільшується на 1
    if (cd > md) // якщо поточна глибина більша за максимальну — оновити максимум
        md = cd;

    int res;
    if (m == 0)
        res = n + 1;
    else if (n == 0)
        res = A(m - 1, 1);
    else
        res = A(m - 1, A(m, n - 1));
    cout << "рівень " << cd << " -> A(" << m << ", " << n << ") = " << res << endl;

    cd--;  // після завершення цього виклику рекурсії — зменшуємо рівень
    return res;
}

int main()
{
    SetConsoleOutputCP(1251);
    int m, n;
    cout << "m = "; cin >> m;
    cout << "n = "; cin >> n;

    int result = A(m, n);

    cout << "\nA(" << m << ", " << n << ") = " << result << endl;
    cout << "max " << md << endl;

    return 0;
}
