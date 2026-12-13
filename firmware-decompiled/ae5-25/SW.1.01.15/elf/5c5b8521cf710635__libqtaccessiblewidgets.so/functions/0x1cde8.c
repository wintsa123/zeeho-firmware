// 功能：功能未能确认；可见对 QAccessibleWidget 的调用。
// 名称：FUN_0001cde8
// 地址：0x1cde8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001cde8(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001cde8_1_00036184;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001ce08_1_000361ec;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
