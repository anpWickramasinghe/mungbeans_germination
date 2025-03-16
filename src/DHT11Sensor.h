#ifndef DHT11SENSOR_H
#define DHT11SENSOR_H

#include <DHT.h>

class DHT11Sensor {
public:
    DHT11Sensor(int pin, int type);
    void begin();
    float readHumidity();
    float readTemperature();
    bool isError();

private:
    DHT _dht;
    float _humidity;
    float _temperature;
    bool _error;
};

#endif