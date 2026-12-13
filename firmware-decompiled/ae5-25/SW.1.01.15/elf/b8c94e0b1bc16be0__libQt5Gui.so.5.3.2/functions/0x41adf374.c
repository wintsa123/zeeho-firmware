// 功能：将调用转交给 QCoreApplication::isQuitLockEnabled，不传入参数。
// 名称：quitOnLastWindowClosed
// 地址：0x41adf374
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::quitOnLastWindowClosed() */

void QGuiApplication::quitOnLastWindowClosed(void)

{
  QCoreApplication::isQuitLockEnabled();
  return;
}
