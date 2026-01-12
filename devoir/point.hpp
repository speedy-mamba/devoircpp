#ifndef POINT_HPP
#define POINT_HPP
#include <iostream>

class Point {
private:
    double x;
    double y;

public:
    Point();
    Point(double x, double y);
    
    double getX() const;
    double getY() const;
    
    Point operator+(const Point& autre) const;
    Point operator-(const Point& autre) const;
    bool operator==(const Point& autre) const;
    Point& operator=(const Point& autre);
    
    bool operator!=(const Point& autre) const;
    Point& operator+=(const Point& autre);
    Point& operator-=(const Point& autre);
    
    friend std::ostream& operator<<(std::ostream& sortie, const Point& p);
    friend std::istream& operator>>(std::istream& entree, Point& p);
};

#endif