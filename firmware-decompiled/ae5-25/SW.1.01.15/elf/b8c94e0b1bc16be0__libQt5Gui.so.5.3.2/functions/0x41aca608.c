// 功能：通过过程链接表转发对 QWindowPrivate::maybeQuitOnLastWindowClosed 的调用。
// 名称：maybeQuitOnLastWindowClosed
// 地址：0x41aca608
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void QWindowPrivate::maybeQuitOnLastWindowClosed(void)

{
  maybeQuitOnLastWindowClosed();
  return;
}
