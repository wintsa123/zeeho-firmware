// 功能：功能未能确认；可见对 QPalette 的调用。
// 名称：FUN_41873c4e
// 地址：0x41873c4e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41873c4e(int param_1)

{
  QPalette::~QPalette((QPalette *)(param_1 + 0xc));
  FUN_41873c34(param_1 + 8);
  return;
}
