#include "DHT11Sensor.h"

DHT11Sensor::DHT11Sensor(int pin, int type) : _dht(pin, type) {}

void DHT11Sensor::begin() {
    _dht.begin();
}

float DHT11Sensor::readHumidity() {
    _humidity = _dht.readHumidity();
    _error = isnan(_humidity);
    return _humidity;
}

float DHT11Sensor::readTemperature() {
    _temperature = _dht.readTemperature();
    _error = isnan(_temperature);
    return _temperature;
}

bool DHT11Sensor::isError() {
    return _error;
}