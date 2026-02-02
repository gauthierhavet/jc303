#pragma once

namespace rosic {

/**
 * Abstract interface for TB-303 filter implementations.
 * Allows switching between Legacy (rosic) and Modern (SST) implementations.
 */
class ITeeBeeFilter {
public:
  virtual ~ITeeBeeFilter() = default;

  // Key parameters
  virtual void setSampleRate(double newSampleRate) = 0;
  virtual void setCutoff(double newCutoff, bool updateCoefficients = true) = 0;
  virtual void setResonance(double newResonance,
                            bool updateCoefficients = true) = 0;
  virtual void setDrive(double newDrive) = 0;
  virtual void setMode(int newMode) = 0;

  // Processing
  virtual double getSample(double in) = 0;
  virtual void reset() = 0;

  // Accessors (optional but useful)
  virtual double getCutoff() const = 0;
  virtual double getResonance() const = 0;
  virtual double getDrive() const = 0;
  virtual int getMode() const = 0;
};

} // namespace rosic
