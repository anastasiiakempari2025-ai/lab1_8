#include <iostream>
#include "ModelWindow.h"

using namespace std;

int main() {
    try {
        // 1. Створення одного об'єкта через Read()
        ModelWindow w1;

        cout << "=== Enter data for first window ===\n";
        w1.Read();

        cout << "\nFirst window:\n";
        w1.Display();

        // Використання методів
        int dx, dy;
        cout << "\nMove horizontally by: ";
        cin >> dx;
        w1.moveHorizontal(dx);

        cout << "Move vertically by: ";
        cin >> dy;
        w1.moveVertical(dy);

        int newW, newH;
        cout << "New width: ";
        cin >> newW;
        cout << "New height: ";
        cin >> newH;
        w1.resize(newW, newH);

        string newColor;
        cout << "New color: ";
        cin >> newColor;
        w1.changeColor(newColor);

        cout << "\nAfter changes:\n";
        w1.Display();

        // 2. Масив об'єктів
        int n;
        cout << "\nEnter number of windows in array: ";
        cin >> n;

        ModelWindow* arr = new ModelWindow[n];

        for (int i = 0; i < n; i++) {
            cout << "\n=== Enter data for window " << i + 1 << " ===\n";
            arr[i].Read();
        }

        cout << "\n=== All windows ===\n";
        for (int i = 0; i < n; i++) {
            arr[i].Display();
            cout << endl;
        }

        delete[] arr;
    }
    catch (exception& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}