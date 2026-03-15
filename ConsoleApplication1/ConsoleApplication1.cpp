//Задание 1
#include <iostream>
using namespace std;
int main() {
    setlocale(LC_ALL, "Russian");
    int n, j = 0, nz = 0;
    cout << "Размер: "; cin >> n;
    double* a = new double[n];
    double* b;
    double s1 = 0, s2 = 0;
    for (int i = 0; i < n; i++) {
        cout << "a[" << i << "]: "; cin >> a[i];
        s1 += a[i];
        if (a[i] != 0) nz++;
    }
    double avg = s1 / n;
    cout << "Среднее: " << avg << endl;
    b = new double[nz];
    for (int i = 0; i < n; i++) {
        if (a[i] == 0) a[i] = avg;
        else { b[j] = a[i]; j++; s2 += b[j - 1]; }
    }
    cout << "Новый массив: ";
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << "\nНенулевые: ";
    for (int i = 0; i < nz; i++) cout << b[i] << " ";
    if (nz > 0) {
        double avg2 = s2 / nz;
        cout << "\nСр. ненулевых: " << avg2;
        cout << "\nСравнение: " << (avg > avg2 ? "1-й больше" : (avg < avg2 ? "1-й меньше" : "равны"));
    }
    else cout << "\nНет ненулевых";
    delete[] a; delete[] b;
    return 0;
}
//Задание 2
#include <iostream>
#include <string>
using namespace std;
int main() {
    string text, word;
    cout << "Text: ";
    getline(cin, text);
    cout << "Word: ";
    cin >> word;
    int count = 0;
    size_t pos = 0;
    while ((pos = text.find(word, pos)) != -1) {
        count++;
        pos += word.length();
    }
    cout << "Res: " << count << endl;
    return 0;
}