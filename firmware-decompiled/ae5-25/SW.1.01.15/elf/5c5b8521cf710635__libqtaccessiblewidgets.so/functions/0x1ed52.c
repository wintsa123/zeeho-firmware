// 功能：功能未能确认；可见对 QAccessibleWidget::state 的调用。
// 名称：FUN_0001ed52
// 地址：0x1ed52
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_0001ed52(int param_1)

{
  QAccessibleWidget::state();
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 2;
  return param_1;
}
