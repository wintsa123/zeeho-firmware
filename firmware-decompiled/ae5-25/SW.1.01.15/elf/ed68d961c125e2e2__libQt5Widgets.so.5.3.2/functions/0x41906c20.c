// 功能：功能未能确认；可见对 QWidget 的调用。
// 名称：FUN_41906c20
// 地址：0x41906c20
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_41906c20(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a2be28;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41906c48_1_41a2bef8;
  QWidget::~QWidget(param_1);
  return param_1;
}
