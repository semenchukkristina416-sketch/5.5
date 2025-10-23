#include <iostream>
#include <string>
using namespace std;

// Рекурсивна функція для виводу всіх допустимих двійкових чисел
void generate(string s, int n) {
    if (s.size() == n) {
        cout << s << endl;
        return;
    }
    // завжди можна додати '0'
    generate(s + "0", n);
    // додаємо '1', тільки якщо попередній символ не '1'
    int len = s.size();
    if (len == 0 || s[len - 1] == '0')
        generate(s + "1", n);
}

int main() {
    int n;
    cout << "n = ";
    cin >> n;

    long long G1 = 2; // G(1)
    long long G2 = 3; // G(2)
    long long G;      // результат для G(n)

    if (n == 1)
        G = G1;
    else if (n == 2)
        G = G2;
    else {
        for (int i = 3; i <= n; i++) {
            G = G1 + G2;
            G1 = G2;
            G2 = G;
        }
    }

    cout << "G(" << n << ") = " << G << endl;
    cout << "poslidovnist:" << endl;
    generate("", n);

    return 0;
}
