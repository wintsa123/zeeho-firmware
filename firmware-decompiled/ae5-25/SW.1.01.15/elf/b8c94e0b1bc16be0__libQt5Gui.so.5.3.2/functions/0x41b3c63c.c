// 功能：功能未能确认；可见对 QPalette 的调用。
// 名称：FUN_41b3c63c
// 地址：0x41b3c63c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b3c63c(int param_1)

{
  FUN_41b3c626(param_1 + 0x1c);
  QPalette::~QPalette((QPalette *)(param_1 + 4));
  return param_1;
}
