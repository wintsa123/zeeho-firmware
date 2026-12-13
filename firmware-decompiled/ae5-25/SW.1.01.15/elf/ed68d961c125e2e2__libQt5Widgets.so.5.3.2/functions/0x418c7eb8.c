// 功能：功能未能确认；可见对 QToolButton 的调用。
// 名称：FUN_418c7eb8
// 地址：0x418c7eb8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QToolButton * FUN_418c7eb8(QToolButton *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_418c3abc_1_41a292e4;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418c7ed8_1_41a293c0;
  QToolButton::~QToolButton(param_1);
  return param_1;
}
