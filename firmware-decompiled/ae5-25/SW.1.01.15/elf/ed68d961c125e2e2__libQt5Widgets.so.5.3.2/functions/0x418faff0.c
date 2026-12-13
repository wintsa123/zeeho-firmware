// 功能：功能未能确认；可见对 QTabBar::iconSize 的调用。
// 名称：iconSize
// 地址：0x418faff0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::iconSize() const */

QTabWidget * __thiscall QTabWidget::iconSize(QTabWidget *this)

{
  QTabBar::iconSize();
  return this;
}
