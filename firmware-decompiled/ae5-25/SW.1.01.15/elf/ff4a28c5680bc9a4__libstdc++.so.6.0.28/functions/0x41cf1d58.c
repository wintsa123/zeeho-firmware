// 功能：功能未能确认。
// 名称：_M_am_pm
// 地址：0x41cf1d58
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct<char>::_M_am_pm(char const**) const */

void __thiscall std::__timepunct<char>::_M_am_pm(__timepunct<char> *this,char **param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  *param_1 = *(char **)(iVar1 + 0x20);
  param_1[1] = *(char **)(iVar1 + 0x24);
  return;
}
