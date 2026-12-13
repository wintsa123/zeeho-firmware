// 功能：功能未能确认；可见对 QWidget 的调用。
// 名称：FUN_41995ae4
// 地址：0x41995ae4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_41995ae4(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41995a5c_1_41a32c9c;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41995b04_1_41a32d6c;
  QWidget::~QWidget(param_1);
  return param_1;
}
