// 功能：实现 currentIndex：处理相关业务逻辑；调用 QTabWidget::currentIndex、QTabBar::currentIndex，返回处理结果。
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
