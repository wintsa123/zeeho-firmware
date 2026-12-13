// 功能：功能未能确认；可见对 QAccessibleWidget 的调用。
// 名称：FUN_0002072c
// 地址：0x2072c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0002072c(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0002072c_1_000370bc;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0002074c_1_00037124;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
