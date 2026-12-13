// 功能：功能未能确认；可见对 QTabBar::elideMode 的调用。
// 名称：elideMode
// 地址：0x418fb00c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::elideMode() const */

void QTabWidget::elideMode(void)

{
  int in_r0;

  QTabBar::elideMode(*(QTabBar **)(*(int *)(in_r0 + 4) + 0x100));
  return;
}
