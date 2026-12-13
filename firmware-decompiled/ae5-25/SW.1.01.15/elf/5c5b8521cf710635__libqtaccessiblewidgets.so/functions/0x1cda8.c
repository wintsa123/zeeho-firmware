// 功能：功能未能确认；可见对 QAccessibleWidget 的调用。
// 名称：FUN_0001cda8
// 地址：0x1cda8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001cda8(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001cda8_1_000360f8;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001cdc8_1_00036160;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
