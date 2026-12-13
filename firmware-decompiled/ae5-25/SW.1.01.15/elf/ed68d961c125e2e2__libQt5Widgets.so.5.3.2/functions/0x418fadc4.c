// 功能：将调用转交给 QTabBar::isTabEnabled。
// 名称：isTabEnabled
// 地址：0x418fadc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::isTabEnabled(int) const */

void QTabWidget::isTabEnabled(int param_1)

{
  QTabBar::isTabEnabled(*(int *)(*(int *)(param_1 + 4) + 0x100));
  return;
}
