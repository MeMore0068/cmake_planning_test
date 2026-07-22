#include <iostream>
#include "process.h"
using namespace std;

void Process::planProcess()
{
    cout << "This is a process planning function." << endl;
    pnc_map.mapInfo();
    cout << "Process planning completed." << endl;
}