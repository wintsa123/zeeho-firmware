// 功能：实现 count：检查条件或比较数据并返回判断结果；调用 QTabWidget::count、QTabBar::count，返回处理结果。
// 名称：count
// 地址：0x418faf34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::count() const */

void QTabWidget::count(void)

{
  int in_r0;

  QTabBar::count(*(QTabBar **)(*(int *)(in_r0 + 4) + 0x100));
  return;
}
