// 功能：功能未能确认；可见对 QStackedWidget::widget 的调用。
// 名称：widget
// 地址：0x418faf2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::widget(int) const */

void QTabWidget::widget(int param_1)

{
  int in_r1;

  QStackedWidget::widget(*(QStackedWidget **)(*(int *)(param_1 + 4) + 0x104),in_r1);
  return;
}
