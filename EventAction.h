// EventAction.h

#ifndef EVENT_ACTION_H
#define EVENT_ACTION_H

#include <iostream>
#include <vector>

class EventAction {
public:
    EventAction();
    ~EventAction();

    // Data collection members
    double energyDeposition; // Measured energy deposition
    int photonProduction; // Number of photons produced
    int photonDetection; // Number of photons detected
    double eventTime; // Time of the event
    double wavelength; // Wavelength of detected photons
    std::vector<double> positionTracking; // Tracking positions of events

    // Methods for setting and getting event data
    void SetEnergyDeposition(double energy);
    double GetEnergyDeposition() const;

    void SetPhotonProduction(int photons);
    int GetPhotonProduction() const;

    void SetPhotonDetection(int detected);
    int GetPhotonDetection() const;

    void SetEventTime(double time);
    double GetEventTime() const;

    void SetWavelength(double wl);
    double GetWavelength() const;

    void AddPositionTracking(double position);
    const std::vector<double>& GetPositionTracking() const;
};

#endif // EVENT_ACTION_H