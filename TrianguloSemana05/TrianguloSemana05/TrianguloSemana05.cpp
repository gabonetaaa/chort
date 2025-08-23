// TrianguloSemana05.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
using namespace std;

class Triangulo {
private:
    int base;
    int lado;
    int altura;

public:
    Triangulo(int b, int la, int al) :base(b), lado(la), altura(al) {}
    void area() {
        int area = (base * altura) / 2;
        cout << "El area del triangulo es: " << area << endl;
    }
    void perimetro() {
        int perimetro = lado + lado + lado;
        cout << "El perimetro del triangulo es: " << perimetro << endl; 
    }
};

class Circulo {
private:
    float radio;
    double pi; 

public:
    Circulo(float r, double p) : radio(r), pi(p) {}
    void areaCirculo() {
        float areaCirculo = pi * (radio * radio);
        cout<< "El area del circulo es: " << areaCirculo << endl;
    }
};

int main()
{
    Triangulo triangulo(20, 45, 22);
    triangulo.area();
    triangulo.perimetro();

    Circulo circulo(6, 3.14);
    circulo.areaCirculo();
}