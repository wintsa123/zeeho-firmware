// 功能：功能未能确认；可见对 filebuf::open、ios::clear 的调用。
// 名称：open
// 地址：0x41ce7658
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ofstream::open(std::__cxx11::string const&, std::_Ios_Openmode) */

void __thiscall std::ofstream::open(ofstream *this,undefined4 *param_1,uint param_3)

{
  int iVar1;
  ios *piVar2;
  uint uVar3;

  iVar1 = filebuf::open((filebuf *)(this + 4),*param_1,param_3 | 0x10);
  if (iVar1 == 0) {
    piVar2 = (ios *)(this + *(int *)(*(int *)this + -0xc));
    uVar3 = *(uint *)(piVar2 + 0x14) | 4;
  }
  else {
    uVar3 = 0;
    piVar2 = (ios *)(this + *(int *)(*(int *)this + -0xc));
  }
  ios::clear(piVar2,uVar3);
  return;
}
