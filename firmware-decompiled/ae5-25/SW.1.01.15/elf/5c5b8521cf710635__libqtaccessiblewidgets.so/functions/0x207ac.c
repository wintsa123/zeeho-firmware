// 功能：功能未能确认；可见对 QAccessibleWidget 的调用。
// 名称：FUN_000207ac
// 地址：0x207ac
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_000207ac(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000207ac_1_000371d4;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_000207cc_1_0003723c;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
