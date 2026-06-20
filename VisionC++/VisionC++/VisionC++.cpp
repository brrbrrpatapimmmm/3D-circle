#include <iostream>
#include <vector>
#include <conio.h>

using namespace std;

struct Vec3 {
    double x;
    double y;
    double z;

    Vec3 operator+(double scalar) const {
        return { x + scalar, y + scalar, z + scalar };
    }

    Vec3 operator*(double scalar) const {
        return { x * scalar, y * scalar, z * scalar };
    }

    Vec3 operator+(const Vec3& other) const {
        return { x + other.x, y + other.y, z + other.z };
    }
};

int main()
{
    Vec3 EndCoordinats;
    Vec3 StartCoordinats = { 30.0, 10.0, 0.0 };
    Vec3 direction = { 0.0, 0.0, 0.0 };

    double t = 10.0;

    char act;
    //bool end = false;

    int width = 120;
    int height = 28;
    double radius = 4.0;
    double aspectCorrection = 1.9;

    while (true)
    {
        EndCoordinats = StartCoordinats + (direction * t);
        Vec3 circleCenter = EndCoordinats;

        for (int y = 0; y < height; y++) {
            for (int x = 0; x < width; x++) {

                Vec3 currentPoint = { (double)x, (double)y, 0.0 };

                double dx = (currentPoint.x - circleCenter.x) / aspectCorrection;
                double dy = currentPoint.y - circleCenter.y;

                double distanceSquared = dx * dx + dy * dy;

                if (distanceSquared * 2.5 < radius * radius) {
                    cout << "@";
                }
                else if (distanceSquared * 1.6 < radius * radius) {
                    cout << "%";
                }
                else if (distanceSquared * 1.4 < radius * radius) {
                    cout << "#";
                }
                else if (distanceSquared * 1.2 < radius * radius) {
                    cout << "*";
                }
                else {
                    cout << " ";
                }
            }
            cout << "\n";
        }

        cout << "w-up, s-down, a-left, d-right, e-exit: ";
        cin >> act;

        switch (act)
        {
        case 'w':
            StartCoordinats.y += 2.0;
            break;

        case 's':
            StartCoordinats.y -= 2.0;
            break;

        case 'a':
            StartCoordinats.x += 4.0;
            break;

        case 'd':
            StartCoordinats.x -= 4.0;
            break;

        case 'e':
            exit(0);
        }
    }

    return 0;
}

//P(t)_(EndCoordinats) = origin_(StartCoordinats) + t * direction