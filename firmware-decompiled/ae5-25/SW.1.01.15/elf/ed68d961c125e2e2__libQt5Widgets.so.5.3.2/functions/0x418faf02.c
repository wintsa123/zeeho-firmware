// 功能：功能未能确认；可见对 tabBar、QTabBar::isMovable 的调用。
// 名称：isMovable
// 地址：0x418faf02
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::isMovable() const */

void __thiscall QTabWidget::isMovable(QTabWidget *this)

{
  QTabBar *this_00;

  this_00 = (QTabBar *)tabBar(this);
  QTabBar::isMovable(this_00);
  return;
}
