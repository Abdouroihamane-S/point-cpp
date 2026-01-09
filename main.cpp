#include <iostream>
#include "Point.hpp"

int main() {
    
    Point p1;
    Point p2(2.5, 7);

    
    Point p3;
    std::cout << "Entrer un point (x y) : ";
    std::cin >> p3;


    std::cout << "p1 = " << p1 << std::endl;
    std::cout << "p2 = " << p2 << std::endl;
    std::cout << "p3 = " << p3 << std::endl;

    
    Point sum = p2 + p3;
    Point diff = p2 - p3;
    std::cout << "p2 + p3 = " << sum << std::endl;
    std::cout << "p2 - p3 = " << diff << std::endl;

    
    Point a(1,2), b(1,2), c(2,1);
    std::cout << "(a == b) : " << (a == b) << std::endl;
    std::cout << "(a == c) : " << (a == c) << std::endl;

    Point d(9,9);
    Point e(1,2);
    e = d;
    std::cout << "e apres affectation = " << e << std::endl;

    e = e; 
    std::cout << "auto-affectation OK : " << e << std::endl;

    return 0;
}
