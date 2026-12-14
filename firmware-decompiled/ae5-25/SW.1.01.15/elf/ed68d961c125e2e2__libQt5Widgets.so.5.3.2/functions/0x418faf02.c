// 功能：实现 isMovable：检查条件或比较数据并返回判断结果；调用 QTabWidget::isMovable、tabBar、QTabBar::isMovable，返回处理结果。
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
