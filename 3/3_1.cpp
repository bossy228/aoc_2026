#include <iostream>
#include <vector>
#include <fstream>

int main()
{
  std::string x;
  std::ifstream f("input.txt");

  int **t = new int*[1024];

  int count = 0;

  int lc = 0;
  while(std::getline(f, x)) {
    t[lc] = new int[x.length()];
    for(int i = 0; i < x.length(); ++i) {
      if(x[i] == '#')
        t[lc][i] = 1;
      else
        t[lc][i] = 0;
    }
    lc += 1;
  }

  int d;
  int i, j, k;
  for(i = 0; i < lc - 1; ++i) {
    for(j = 0; j < lc - 1; ++j) {

      for(k = j + 1; k < lc; ++k) {
        if(!t[i][j]) continue;
        if(!t[i][k]) continue;
        d = k - j;
        if(i + d >= lc) continue;

        if(!t[i+d][k]) continue;
        if(!t[i+d][j]) continue;

        count += 1;
      }

    }
  }
  std::cout << count << '\n';

  for(i = 0; i < lc; ++i)
    delete[] t[i];
  delete[] t;

  return 0;
}
