// 功能：功能未能确认；可见调用方 QLoggingCategory::installFilter。
// 名称：FUN_41575e3c
// 地址：0x41575e3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41575e3c(int *param_1)

{
  int iVar1;
  int iVar2;

  FUN_41575dfc();
  iVar1 = *param_1;
  param_1[1] = 0;
  iVar2 = *(int *)(iVar1 + 0xc);
  param_1[2] = iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4;
  param_1[3] = iVar1 + 0x10 + iVar2 * 4;
  return param_1;
}
