// 功能：功能未能确认；可见对 QWidget 的调用。
// 名称：FUN_4191a99c
// 地址：0x4191a99c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_4191a99c(QWidget *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41918c3c_1_41a2c89c;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_4191a9bc_1_41a2c96c;
  QWidget::~QWidget(param_1);
  return param_1;
}
