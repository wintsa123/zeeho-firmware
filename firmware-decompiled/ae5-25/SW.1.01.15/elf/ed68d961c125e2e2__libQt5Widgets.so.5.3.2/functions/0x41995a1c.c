// 功能：功能未能确认；可见对 QToolButton 的调用。
// 名称：FUN_41995a1c
// 地址：0x41995a1c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QToolButton * FUN_41995a1c(QToolButton *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_41995994_1_41a32b74;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_41995a3c_1_41a32c50;
  QToolButton::~QToolButton(param_1);
  return param_1;
}
