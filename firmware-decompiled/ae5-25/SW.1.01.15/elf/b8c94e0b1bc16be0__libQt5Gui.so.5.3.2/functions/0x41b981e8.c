// 功能：功能未能确认；可见调用方 QPathClipper::doClip。
// 名称：FUN_41b981e8
// 地址：0x41b981e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b981e8(int *param_1)

{
  int iVar1;

  FUN_41b98190();
  iVar1 = *param_1;
  return iVar1 + *(int *)(iVar1 + 0xc) + *(int *)(iVar1 + 4) * 4;
}
