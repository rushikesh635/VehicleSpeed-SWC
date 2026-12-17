#include <iostream>
#include "vehicle_speed.h"

int main()
{
    int testSpeeds[] = {0, 50, 120, -1, 251};

    for (int speed : testSpeeds)
    {
        std::cout << "Speed: " << speed
                  << " | Status: " << getSpeedStatus(speed)
                  << std::endl;
    }

    return 0;
}
