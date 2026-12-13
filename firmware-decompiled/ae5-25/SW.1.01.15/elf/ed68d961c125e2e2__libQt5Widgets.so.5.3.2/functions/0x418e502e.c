// 功能：功能未能确认；可见对 QTabBar::QTabBar、QTabBar::setExpanding 的调用。
// 名称：FUN_418e502e
// 地址：0x418e502e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QTabBar * FUN_418e502e(QTabBar *param_1,QWidget *param_2)

{
  QTabBar::QTabBar(param_1,param_2);
  *(undefined ***)param_1 = &PTR_metaObject_41a2a954;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_418e7058_1_41a2aa38;
  QTabBar::setExpanding(param_1,false);
  return param_1;
}
