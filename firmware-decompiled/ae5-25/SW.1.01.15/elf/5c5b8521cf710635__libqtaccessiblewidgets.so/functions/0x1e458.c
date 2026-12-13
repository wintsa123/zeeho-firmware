// 功能：功能未能确认；可见对 QAccessibleWidget 的调用。
// 名称：FUN_0001e458
// 地址：0x1e458
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001e458(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001e458_1_00036dc0;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001e478_1_00036e28;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
