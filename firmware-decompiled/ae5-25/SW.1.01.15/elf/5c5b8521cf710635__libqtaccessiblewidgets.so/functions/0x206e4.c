// 功能：功能未能确认；可见对 QAccessibleWidget 的调用。
// 名称：FUN_000206e4
// 地址：0x206e4
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_000206e4(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_000206e4_1_00037030;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0002070c_1_00037098;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
