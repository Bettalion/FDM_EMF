#include <iostream>
#include <memory>
using namespace std;

class Grid3D {
private:
    int Nx, Ny, Nz;              // Grid dimensions
    unique_ptr<double[]> data;   // Flat 1D array holding all the grid points
    int getIndex(int x, int y, int z) const {
        return x + (y * Nx) + (z * Nx * Ny);
    }
public:
    // Constructor
    Grid3D(int x, int y, int z) {
        Nx = x;
        Ny = y;
        Nz = z;
        // Allocate the total flattened size (x * y * z) on the heap
        data = make_unique<double[]>(Nx * Ny * Nz);
    }

    // Task for you: Write the getValue method!
    double getValue(int x, int y, int z) const {
        return data[getIndex(x, y, z)];
    }
    int getNx() const { return Nx; }
    int getNy() const { return Ny; }
    int getNz() const { return Nz; }
    double operator()(int x, int y, int z) const {
        return getValue(x, y, z);
    }
    double& operator()(int x, int y, int z) {
        return data[getIndex(x, y, z)];
    }

};

void advanceSimulation(unique_ptr<Grid3D>& current, unique_ptr<Grid3D>& next) {
    swap(current, next);

}

double calcTotalCharge(const Grid3D& g) {
    double total = 0;
    for (int i = 0; i < g.getNx(); i++) {
        for (int j = 0; j < g.getNy(); j++){
            for (int k = 0; k < g.getNz(); k++) {
                total += g(i, j, k);
            }
        }
    }
    return total;
}

int main() {
    //Grid3D g = Grid3D(3, 3, 3);
    //g(1, 2, 1)=5.5;
    //cout << g.getValue(1, 2, 1)<<endl;
    //cout<< calcTotalCharge(g);
    unique_ptr<Grid3D> currentGrid = make_unique<Grid3D>

    return 0;
}