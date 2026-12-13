// 功能：功能未能确认；可见调用方 QPathClipper::doClip。
// 名称：FUN_41b981d2
// 地址：0x41b981d2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b981d2(int *param_1,int param_2)

{
  FUN_41b98190();
  return *param_1 + *(int *)(*param_1 + 0xc) + param_2 * 4;
}
