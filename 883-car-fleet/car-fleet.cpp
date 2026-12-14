class Solution {
public:
    // Define a Car class to store position and speed of each car
    class Car {                            
    public:
        int pos, speed;  // Position and speed of the car
        Car(int p, int s) : pos(p), speed(s) {}  // Constructor to initialize car
    };
    
    // Comparator function to sort cars based on position in ascending order
    static bool mycom(Car &a, Car &b) { 
        return a.pos < b.pos;
    }
    
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<Car> cars; // Vector to store Car objects
        
        // Create Car objects and store them in the vector
        for (int i = 0; i < position.size(); i++) {
            Car car(position[i], speed[i]);
            cars.push_back(car);
        }
        
        // Sort the cars based on position (starting from closest to target)
        sort(cars.begin(), cars.end(), mycom);
        
        stack<float> st; // Stack to keep track of fleet arrival times
        
        // Traverse through the sorted cars
        for (auto car : cars) {
            // Calculate time taken for the car to reach the target
            float time = (target - car.pos) / (float)(car.speed);
            
            // Merge fleets: If a car catches up with the previous fleet, merge it
            while (!st.empty() && time >= st.top()) {
                st.pop(); // Remove the merged fleet
            }
            
            // Push the current car's arrival time onto the stack
            st.push(time);
        }
        
        // The size of the stack represents the number of car fleets
        return st.size();
    }
};
