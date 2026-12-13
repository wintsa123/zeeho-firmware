// 功能：功能未能确认；可见调用方 qt_regionToPath。
// 名称：FUN_41b9ce04
// 地址：0x41b9ce04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b9ce04(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 4);
  if (iVar1 < *(int *)(param_1 + 4)) {
    iVar1 = *(int *)(param_1 + 4);
  }
  return iVar1;
}
