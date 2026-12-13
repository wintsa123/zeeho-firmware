// 功能：功能未能确认；可见对 QLayout::menuBar 的调用。
// 名称：menuWidget
// 地址：0x418e3b24
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMainWindow::menuWidget() const */

void QMainWindow::menuWidget(void)

{
  int in_r0;

  QLayout::menuBar(*(QLayout **)(*(int *)(in_r0 + 4) + 0x100));
  return;
}
