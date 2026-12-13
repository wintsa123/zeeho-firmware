// 功能：功能未能确认；可见对 QTabBar 的调用。
// 名称：FUN_418e7038
// 地址：0x418e7038
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QTabBar * FUN_418e7038(QTabBar *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a2a954;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418e7058_1_41a2aa38;
  QTabBar::~QTabBar(param_1);
  return param_1;
}
