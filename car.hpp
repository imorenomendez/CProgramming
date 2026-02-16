#include <string>

class Car {

public:
//no-arg constructor
Car();

//get methods
std::string getMake();
std::string getModel();
int getYear();
double getMPG();

//set methods
void setMake(const std::string& make_);
void setModel(const std::string& model_);
void setYear(int year_);
void setMPG(double MPG_);

private:
std::string make;
std::string model;
int year;
double MPG;

};

Car::Car() { 
  setMake("...");
  setModel("...");
  setYear(1900);
  setMPG(0);
}

std::string Car::getMake() {
  return make;
}

std::string Car::getModel() {
  return model;
}

int Car::getYear() {
  return year;
}

double Car::getMPG() {
  return MPG;
}

void Car::setMake(const std::string& make_) {
  if(!make_.empty()){
make = make_;
  }
}
void Car::setModel(const std::string& model_) {
  if(!model_.empty()){
model = model_;
  }
}
void Car::setYear(int year_) {
  year = (year_ > 1900) ? year_ : 1900;
}
void Car::setMPG(double MPG_) {
  MPG = (MPG_ > 0) ? MPG_ : 0;
}
