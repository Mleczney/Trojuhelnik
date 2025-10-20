#include <iostream>
#include <cmath>
using namespace std;

class Bod {
    private:
    double x;
    double y;

    public:
    Bod(double x = 0, double y = 0) {
        this->x = x;
        this->y = y;
    };

    double getX() const {return x;};
    double getY() const {return y;};

    double vzdalenost(const Bod& b) const {
        return sqrt(pow(b.x - x , 2) + pow(b.y - y , 2));
    }
};

class Trojuhelnik {
    private:
    Bod A, B, C;
    public:
    Trojuhelnik(const Bod& A, const Bod& B, const Bod& C) {
        this->A = A;
        this->B = B;
        this->C = C;
    }

    double obvod() const {
        double a = B.vzdalenost(C);
        double b = A.vzdalenost(C);
        double c = A.vzdalenost(B);
        return a + b + c;
    }

    double obsah() const {
        double a = B.vzdalenost(C);
        double b = A.vzdalenost(C);
        double c = A.vzdalenost(B);
        double s = (a + b + c) / 2.0;
        return sqrt(s * (s - a) * (s - b) * (s - c));
    }
};

int main() {
    double x1, x2, x3, y1, y2, y3;
    cout << "Zadej souradnice bodu A (x y): ";
    cin >> x1 >> y1;
    cout << "Zadej souradnice bodu B (x y): ";
    cin >> x2 >> y2;
    cout << "Zadej souradnice bodu C (x y): ";
    cin >> x3 >> y3;

    Bod A(x1, y1), B(x2, y2), C(x3, y3);
    Trojuhelnik t(A, B, C);

    cout << "\nObvod trojuhelniku: " << t.obvod() << endl;
    cout << "Obsah trojuhelniku: " << t.obsah() << endl;

    return 0;
}