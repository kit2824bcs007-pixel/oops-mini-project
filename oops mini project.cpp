#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
    
    const double g = 9.80665; 
    double u_deg_angle, u; 
    std::cout << "Enter initial speed u (m/s): ";
    if (!(std::cin >> u) || u < 0) {
        std::cerr << "Invalid speed. Must be a non-negative number.\n";
        return 1;
    }
    std::cout << "Enter launch angle theta (degrees): ";
    if (!(std::cin >> u_deg_angle)) {
        std::cerr << "Invalid angle.\n";
        return 1;
    }

    
    double theta = u_deg_angle * M_PI / 180.0;

        double time_of_flight = (2.0 * u * std::sin(theta)) / g;                 // T
    double range = (u * u * std::sin(2.0 * theta)) / g;                     // R
    double max_height = (u * u * std::pow(std::sin(theta), 2.0)) / (2.0 * g);// H

   std::cout << std::fixed << std::setprecision(4);
    std::cout << "\nResults:\n";
    std::cout << "Time of flight (s): " << (time_of_flight > 0 ? time_of_flight : 0.0) << '\n';
    std::cout << "Range (m):          " << (range > 0 ? range : 0.0) << '\n';
    std::cout << "Max height (m):     " << (max_height > 0 ? max_height : 0.0) << '\n';

    return 0;
}
