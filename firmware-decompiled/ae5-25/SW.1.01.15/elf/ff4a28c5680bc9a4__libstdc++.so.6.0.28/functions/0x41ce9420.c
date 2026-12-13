// 功能：功能未能确认；可见对 wfilebuf::open、wios::clear 的调用。
// 名称：open
// 地址：0x41ce9420
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfstream::open(char const*, std::_Ios_Openmode) */

void std::wfstream::open(int *param_1)

{
  int iVar1;
  wios *pwVar2;
  uint uVar3;

  iVar1 = wfilebuf::open((wfilebuf *)(param_1 + 3));
  if (iVar1 == 0) {
    pwVar2 = (wios *)(*(int *)(*param_1 + -0xc) + (int)param_1);
    uVar3 = *(uint *)(pwVar2 + 0x14) | 4;
  }
  else {
    uVar3 = 0;
    pwVar2 = (wios *)(*(int *)(*param_1 + -0xc) + (int)param_1);
  }
  wios::clear(pwVar2,uVar3);
  return;
}
