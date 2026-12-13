// 功能：功能未能确认；可见对 QTabBar::currentIndex 的调用。
// 名称：currentIndex
// 地址：0x418fae2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::currentIndex() const */

void QTabWidget::currentIndex(void)

{
  int in_r0;

  QTabBar::currentIndex(*(QTabBar **)(*(int *)(in_r0 + 4) + 0x100));
  return;
}
