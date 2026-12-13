// 功能：功能未能确认；可见调用方 QBrush::detach。
// 名称：FUN_41b5eeb4
// 地址：0x41b5eeb4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b5eeb4(int *param_1,int param_2)

{
  if (*param_1 == param_2) {
    return;
  }
  *param_1 = param_2;
  FUN_41b5fdd6();
  return;
}
