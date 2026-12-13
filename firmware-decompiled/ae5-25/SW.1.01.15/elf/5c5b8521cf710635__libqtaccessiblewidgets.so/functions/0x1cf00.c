// 功能：功能未能确认；可见对 QAccessibleWidget 的调用。
// 名称：FUN_0001cf00
// 地址：0x1cf00
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001cf00(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001cf00_1_0003646c;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001cf20_1_000364e0;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
