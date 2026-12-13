// 功能：功能未能确认；可见对 wfilebuf::open、wios::clear 的调用。
// 名称：open
// 地址：0x41ce930c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wifstream::open(std::__cxx11::string const&, std::_Ios_Openmode) */

void __thiscall std::wifstream::open(wifstream *this,undefined4 *param_1,uint param_3)

{
  int iVar1;
  wios *pwVar2;
  uint uVar3;

  iVar1 = wfilebuf::open((wfilebuf *)(this + 8),*param_1,param_3 | 8);
  if (iVar1 == 0) {
    pwVar2 = (wios *)(this + *(int *)(*(int *)this + -0xc));
    uVar3 = *(uint *)(pwVar2 + 0x14) | 4;
  }
  else {
    uVar3 = 0;
    pwVar2 = (wios *)(this + *(int *)(*(int *)this + -0xc));
  }
  wios::clear(pwVar2,uVar3);
  return;
}
