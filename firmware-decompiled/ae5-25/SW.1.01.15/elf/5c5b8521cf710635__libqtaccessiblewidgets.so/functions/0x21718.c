// 功能：功能未能确认；可见对 QAccessibleWidget 的调用。
// 名称：FUN_00021718
// 地址：0x21718
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_00021718(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00021718_1_00037950;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_00021738_1_000379b8;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
