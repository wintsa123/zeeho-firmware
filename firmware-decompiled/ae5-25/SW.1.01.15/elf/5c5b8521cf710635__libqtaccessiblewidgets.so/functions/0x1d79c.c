// 功能：功能未能确认；可见对 QAccessibleWidget 的调用。
// 名称：FUN_0001d79c
// 地址：0x1d79c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0001d79c(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001d79c_1_00036774;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001d7bc_1_000367f0;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
