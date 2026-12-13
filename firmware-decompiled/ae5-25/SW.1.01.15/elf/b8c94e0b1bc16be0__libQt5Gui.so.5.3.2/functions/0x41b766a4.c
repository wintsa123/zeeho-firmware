// 功能：功能未能确认；可见对 QPageSize 的调用。
// 名称：FUN_41b766a4
// 地址：0x41b766a4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b766a4(int param_1)

{
  QPageSize::~QPageSize((QPageSize *)(param_1 + 4));
  return param_1;
}
