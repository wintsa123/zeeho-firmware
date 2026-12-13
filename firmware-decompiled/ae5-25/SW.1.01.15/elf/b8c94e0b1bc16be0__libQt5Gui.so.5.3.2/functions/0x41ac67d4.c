// 功能：通过过程链接表转发对 QWindow::close 的调用。
// 名称：close
// 地址：0x41ac67d4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void QWindow::close(void)

{
  close();
  return;
}
