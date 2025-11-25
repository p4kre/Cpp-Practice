#include <iostream>
#include <math.h>
#include <memory>
#include <vector>
#include <cmath>
#define PI 3.14
enum class ShapeType {
    Circle,
    Rectangle,
    Triangle
};

// ======================
// Base class: Shape
// ======================
class Shape {
public:
    virtual ~Shape() = default;

    // TODO: Make these pure virtual
    virtual double area() const = 0;
    virtual double perimeter() const = 0;
};

// ======================
// Derived classes
// ======================

// TODO: Implement Circle
class Circle : public Shape {
public:
    Circle(double r) : radius(r) {}

    double area () const override {
        return PI * pow(radius, 2);
    }

    double perimeter() const override {
      return 2 * PI * radius;
    }

private:
    double radius;
};

// TODO: Implement Rectangle
class Rectangle : public Shape {
public:
    Rectangle(double w, double h) : width(w), height(h) {}

    double area () const override {
      return height * width;
    }

    double perimeter() const override {
      return 2 * (height + width);

    }
private:
    double width, height;
};

// TODO: Implement Triangle
class Triangle : public Shape {
public:
    Triangle(double a, double b, double c)
        : side1(a), side2(b), side3(c) {}

    double area () const override {
      double s = (side1 + side2 + side3) / 2;

      return sqrt(s * (s-side1) * (s-side2) * (s-side3));
    }

    double perimeter() const override {
      return side1 + side2 + side3;
    }
private:
    double side1, side2, side3;
};

// ======================
// Factory
// ======================
class ShapeFactory {
public:
    static std::unique_ptr<Shape> MakeShape(ShapeType type) {
        // TODO: return correct derived shape using make_unique
        double r = 1;
        double w = 2;
        double h = 3;
        double side1 = 3;
        double side2 = 4;
        double side3 = 5;

        if(type == ShapeType::Circle){

            return std::make_unique<Circle>(r);
         }
        else if (type == ShapeType::Rectangle){
            return std::make_unique<Rectangle>(w, h);
         }
        else  return std::make_unique<Triangle>(side1, side2, side3);
        // Use your own default sizes (e.g., r=1, w=2, h=3, etc.)
    }
};

// ======================
// Main program
// ======================
int main() {

    std::vector<ShapeType> types = {
        ShapeType::Circle,
        ShapeType::Rectangle,
        ShapeType::Triangle,
        ShapeType::Circle
    };

    std::vector<std::unique_ptr<Shape>> shapes;

    // TODO: Use factory to create shapes and push into vector
    for(auto& type : types){
        shapes.push_back(ShapeFactory::MakeShape(type));
    }

    double totalArea = 0;
    double totalPerimeter = 0;
    
    for(auto& shape : shapes){
        totalArea += shape->area();
        totalPerimeter += shape->perimeter();
    }
    // TODO: Loop through shapes and print area + perimeter

  std::cout 
    << "Total Area = " << totalArea << "\n"
    << "Total Perimeter = " << totalPerimeter << "\n";

    // Example output:
    // Area: xx.xx Perimeter: yy.yy

    return 0;
}
