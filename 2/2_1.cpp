#include <iostream>
#include <fstream>

int main()
{
  std::string x;
  std::ifstream f("input.txt");

  std::getline(f, x);

  std::string waypoint = "roygbv";

  int count = 0;
  int pi = 0;
  while(pi != x.length()) {
    count++;
    if(waypoint[count%6] == x[pi]) {
      pi++;
    }
  }
  std::cout << count << std::endl;
  return 0;
}
