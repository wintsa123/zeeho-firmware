// 功能：功能未能确认；可见对 QBrush 的调用。
// 名称：FUN_41b995d4
// 地址：0x41b995d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b995d4(int param_1)

{
  FUN_41b7ca10(param_1 + 0x18);
  QBrush::~QBrush((QBrush *)(param_1 + 8));
  return param_1;
}
