// 功能：功能未能确认；可见对 QAccessibleWidget 的调用。
// 名称：FUN_0001cea8
// 地址：0x1cea8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001cea8(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001cea8_1_00036328;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001cec8_1_000363dc;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
