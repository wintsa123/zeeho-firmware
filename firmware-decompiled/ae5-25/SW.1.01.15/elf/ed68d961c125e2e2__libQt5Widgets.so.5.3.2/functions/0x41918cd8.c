// 功能：功能未能确认；可见对 QLayout::activate、QLayout::totalMinimumSize 的调用。
// 名称：FUN_41918cd8
// 地址：0x41918cd8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41918cd8(int param_1)

{
  QLayout::activate(*(QLayout **)(param_1 + 0x50));
  QLayout::totalMinimumSize();
  return param_1;
}
