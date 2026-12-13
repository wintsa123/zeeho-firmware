// 功能：功能未能确认。
// 名称：FUN_415d7fbc
// 地址：0x415d7fbc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d7fbc(int *param_1)

{
  int iVar1;

  iVar1 = param_1[1];
  param_1[1] = iVar1 + 1;
  return *param_1 + (iVar1 + 1) * 4;
}
