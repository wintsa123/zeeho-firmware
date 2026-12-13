// 功能：QTabWidget：显示 Event。
// 名称：showEvent
// 地址：0x418fb358
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::showEvent(QShowEvent*) */

void QTabWidget::showEvent(QShowEvent *param_1)

{
  setUpLayout((QTabWidget *)param_1,false);
  return;
}
