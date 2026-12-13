// 功能：功能未能确认；可见对 QWidget::pos、exec 的调用。
// 名称：exec
// 地址：0x418ebc2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::exec() */

void QMenu::exec(void)

{
  QMenu *in_r0;
  QPoint aQStack_18 [12];

  QWidget::pos();
  exec(in_r0,aQStack_18,(QAction *)0x0);
  return;
}
