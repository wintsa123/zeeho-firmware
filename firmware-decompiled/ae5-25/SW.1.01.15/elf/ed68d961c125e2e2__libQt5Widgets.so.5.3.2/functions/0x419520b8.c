// 功能：功能未能确认；可见对 QWidget::QWidget 的调用。
// 名称：FUN_419520b8
// 地址：0x419520b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419520b8(undefined4 *param_1)

{
  QWidget::QWidget();
  *param_1 = &PTR_LAB_41996a48_1_41a33714;
  param_1[2] = &PTR_LAB_41952108_1_41a337e4;
  return param_1;
}
