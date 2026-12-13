// 功能：功能未能确认；可见对 QAccessibleWidget 的调用。
// 名称：FUN_0001ce28
// 地址：0x1ce28
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001ce28(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001ce28_1_00036210;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001ce48_1_00036278;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
