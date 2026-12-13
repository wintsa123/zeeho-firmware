// 功能：功能未能确认；可见对 QTabBar::tabIcon 的调用。
// 名称：tabIcon
// 地址：0x418fadb2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::tabIcon(int) const */

int QTabWidget::tabIcon(int param_1)

{
  QTabBar::tabIcon(param_1);
  return param_1;
}
