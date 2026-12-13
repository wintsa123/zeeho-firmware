// 功能：功能未能确认；可见对 QAccessibleWidget::QAccessibleWidget 的调用。
// 名称：FUN_0001f864
// 地址：0x1f864
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f864(undefined4 *param_1)

{
  QAccessibleWidget::QAccessibleWidget();
  *param_1 = &DAT_000372ec;
  param_1[2] = &DAT_000373b0;
  param_1[4] = &DAT_000373d4;
  param_1[5] = &DAT_00037424;
  return param_1;
}
