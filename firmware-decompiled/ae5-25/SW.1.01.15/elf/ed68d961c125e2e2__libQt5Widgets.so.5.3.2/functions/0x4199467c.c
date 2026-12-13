// 功能：功能未能确认；可见对 QToolButton 的调用。
// 名称：FUN_4199467c
// 地址：0x4199467c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QToolButton * FUN_4199467c(QToolButton *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_419945c4_1_41a319ac;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_4199469c_1_41a31a88;
  QToolButton::~QToolButton(param_1);
  return param_1;
}
