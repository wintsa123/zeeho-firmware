// 功能：功能未能确认；可见对 QTabBar::tabText 的调用。
// 名称：tabText
// 地址：0x418fada0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::tabText(int) const */

int QTabWidget::tabText(int param_1)

{
  QTabBar::tabText(param_1);
  return param_1;
}
