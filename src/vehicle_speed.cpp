#include "vehicle_speed.h"

bool isValidSpeed(int speed)
{
    return speed >= 0 && speed <= 250;
}

const char* getSpeedStatus(int speed)
{
    if (!isValidSpeed(speed))
    {
        return "Invalid Speed";
    }

    if (speed == 0)
    {
        return "Vehicle Stopped";
    }

    if (speed <= 100)
    {
        return "Normal Speed";
    }

    return "High Speed";
}
