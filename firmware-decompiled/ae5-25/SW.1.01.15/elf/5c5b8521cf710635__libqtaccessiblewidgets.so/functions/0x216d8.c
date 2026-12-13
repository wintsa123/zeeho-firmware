// 功能：功能未能确认；可见对 QAccessibleWidget 的调用。
// 名称：FUN_000216d8
// 地址：0x216d8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_000216d8(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000216d8_1_000378c4;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_000216f8_1_0003792c;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
