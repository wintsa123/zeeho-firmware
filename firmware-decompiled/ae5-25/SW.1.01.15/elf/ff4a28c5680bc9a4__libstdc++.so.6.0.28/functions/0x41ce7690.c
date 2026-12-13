// 功能：功能未能确认；可见对 filebuf::open、ios::clear 的调用。
// 名称：open
// 地址：0x41ce7690
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::fstream::open(std::__cxx11::string const&, std::_Ios_Openmode) */

void std::fstream::open(int *param_1,undefined4 *param_2)

{
  int iVar1;
  ios *piVar2;
  uint uVar3;

  iVar1 = filebuf::open((filebuf *)(param_1 + 3),*param_2);
  if (iVar1 == 0) {
    piVar2 = (ios *)(*(int *)(*param_1 + -0xc) + (int)param_1);
    uVar3 = *(uint *)(piVar2 + 0x14) | 4;
  }
  else {
    uVar3 = 0;
    piVar2 = (ios *)(*(int *)(*param_1 + -0xc) + (int)param_1);
  }
  ios::clear(piVar2,uVar3);
  return;
}
