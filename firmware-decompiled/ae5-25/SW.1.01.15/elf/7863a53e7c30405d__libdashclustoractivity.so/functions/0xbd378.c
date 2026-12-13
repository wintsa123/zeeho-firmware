// 功能：DashTheme01：显示 Event。
// 名称：showEvent
// 地址：0xbd378
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::showEvent(QShowEvent*) */

void DashTheme01::showEvent(QShowEvent *param_1)

{
  QWidget::activateWindow();
  QWidget::setFocus(param_1,7);
  return;
}
