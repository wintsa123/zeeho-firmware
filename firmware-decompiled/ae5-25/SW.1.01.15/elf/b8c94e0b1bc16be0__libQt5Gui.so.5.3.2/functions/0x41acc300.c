// 功能：通过过程链接表转发对 QGuiApplication::quitOnLastWindowClosed 的调用。
// 名称：quitOnLastWindowClosed
// 地址：0x41acc300
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void QGuiApplication::quitOnLastWindowClosed(void)

{
  quitOnLastWindowClosed();
  return;
}
