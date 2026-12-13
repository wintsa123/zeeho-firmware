// 功能：功能未能确认；可见调用方 QFormLayout::takeAt。
// 名称：FUN_41878d8e
// 地址：0x41878d8e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41878d8e(int *param_1,int param_2,int param_3)

{
  FUN_4187a878();
  return *param_1 + *(int *)(*param_1 + 0xc) + (param_3 + param_2 * 2) * 4;
}
