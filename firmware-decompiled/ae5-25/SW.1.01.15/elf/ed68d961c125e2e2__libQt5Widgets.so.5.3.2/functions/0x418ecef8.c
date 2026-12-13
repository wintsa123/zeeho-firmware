// 功能：功能未能确认；可见对 QMenu 的调用。
// 名称：FUN_418ecef8
// 地址：0x418ecef8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QMenu * FUN_418ecef8(QMenu *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_418e7a84_1_41a2aac8;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418ecf18_1_41a2ab98;
  QMenu::~QMenu(param_1);
  return param_1;
}
