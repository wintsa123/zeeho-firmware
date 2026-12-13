// 功能：功能未能确认；可见对 QAccessibleWidget 的调用。
// 名称：FUN_00020894
// 地址：0x20894
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_00020894(QAccessibleWidget *param_1)

{
  *(undefined **)param_1 = &DAT_000372ec;
  *(undefined **)(param_1 + 8) = &DAT_000373b0;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
