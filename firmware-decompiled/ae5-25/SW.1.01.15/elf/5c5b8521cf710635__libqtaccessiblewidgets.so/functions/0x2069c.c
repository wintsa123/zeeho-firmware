// 功能：功能未能确认；可见对 QAccessibleWidget 的调用。
// 名称：FUN_0002069c
// 地址：0x2069c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QAccessibleWidget * FUN_0002069c(QAccessibleWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0002069c_1_00036fa4;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_000206c4_1_0003700c;
  QAccessibleWidget::~QAccessibleWidget(param_1);
  return param_1;
}
