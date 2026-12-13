// 功能：QTabWidget：设置 CurrentWidget。
// 名称：setCurrentWidget
// 地址：0x418fae4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::setCurrentWidget(QWidget*) */

void QTabWidget::setCurrentWidget(QWidget *param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x100);
  indexOf(param_1);
  QTabBar::setCurrentIndex(iVar1);
  return;
}
