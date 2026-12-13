// 功能：功能未能确认；可见对 QPushButton 的调用。
// 名称：FUN_4191a954
// 地址：0x4191a954
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPushButton * FUN_4191a954(QPushButton *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a2c780;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_4191a97c_1_41a2c85c;
  QPushButton::~QPushButton(param_1);
  return param_1;
}
