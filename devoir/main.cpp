#include "Point.hpp"
#include <iostream>

int main() {
    std::cout << "test1: Creer des points" << std::endl;
    Point p1;
    Point p2(2.5, 7.0);
    std::cout << "p1: " << p1 << std::endl;
    std::cout << "p2: " << p2 << std::endl;
    std::cout << std::endl;

        std::cout << "test2: Les getters" << std::endl;
        std::cout << "x de p2: " << p2.getX() << std::endl;
        std::cout << "y de p2: " << p2.getY() << std::endl;
        std::cout << std::endl;

            std::cout << "test3: Lire un point" << std::endl;
            Point p3;
            std::cout << "Entre deux nombres  ";
            std::cin >> p3;
            std::cout << " entre: " << p3 << std::endl;
            std::cout << std::endl;

    std::cout << "test 4: Addition et soustraction" << std::endl;
    Point a(1, 2);
    Point b(3, 4);
    Point c = a + b;
    Point d = a - b;
    std::cout << "a = " << a << std::endl;
    std::cout << "b = " << b << std::endl;
    std::cout << "a + b = " << c << std::endl;
    std::cout << "a - b = " << d << std::endl;
    std::cout << std::endl;

std::cout << "test 5: Comparer des points" << std::endl;
Point e(1, 2);
Point f(1, 2);
Point g(2, 1);
std::cout << "e = " << e << std::endl;
std::cout << "f = " << f << std::endl;
std::cout << "g = " << g << std::endl;
std::cout << "e == f: " << (e == f) << std::endl;
std::cout << "e == g: " << (e == g) << std::endl;
std::cout << std::endl;

            std::cout << "test 6: Copier un point" << std::endl;
            Point h(9, 9);
            Point i(1, 2);
            std::cout << "Avant: i = " << i << std::endl;
            i = h;
            std::cout << "apres i = h i = " << i << std::endl;
            i = i;
            std::cout << "Apres i = i i = " << i << std::endl;
            std::cout << std::endl;

std::cout << " Autres operateurs" << std::endl;
Point j(5, 10);
Point k(2, 3);
std::cout << "j = " << j << std::endl;
std::cout << "k = " << k << std::endl;
std::cout << "j != k: " << (j != k) << std::endl;

j += k;
std::cout << "Apres j += k: " << j << std::endl;

j -= k;
    std::cout << "Apres j -= k: " << j << std::endl;
    std::cout << std::endl;

    std::cout << "test 7" << std::endl;
    Point m(1, 1);
    Point n(2, 2);
    Point o(3, 3);
    Point resultat = m + n + o;
    std::cout << m << " + " << n << " + " << o << " = " << resultat << std::endl;
    std::cout << std::endl;

    std::cout << "MOUSSE ZAI FINIII" << std::endl;
    
    return 0;
}