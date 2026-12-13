// 功能：QTabWidget：设置 ElideMode。
// 名称：setElideMode
// 地址：0x418fb016
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::setElideMode(Qt::TextElideMode) */

void QTabWidget::setElideMode(int param_1)

{
  QTabBar::setElideMode(*(QTabBar **)(*(int *)(param_1 + 4) + 0x100));
  return;
}
