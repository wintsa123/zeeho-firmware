// 功能：功能未能确认。
// 名称：_M_days
// 地址：0x41cf1d64
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct<char>::_M_days(char const**) const */

void __thiscall std::__timepunct<char>::_M_days(__timepunct<char> *this,char **param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  *param_1 = *(char **)(iVar1 + 0x2c);
  param_1[1] = *(char **)(iVar1 + 0x30);
  param_1[2] = *(char **)(iVar1 + 0x34);
  param_1[3] = *(char **)(iVar1 + 0x38);
  param_1[4] = *(char **)(iVar1 + 0x3c);
  param_1[5] = *(char **)(iVar1 + 0x40);
  param_1[6] = *(char **)(iVar1 + 0x44);
  return;
}
