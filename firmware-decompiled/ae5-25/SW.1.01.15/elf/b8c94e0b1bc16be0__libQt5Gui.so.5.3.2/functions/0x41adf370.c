// 功能：QGuiApplication：设置 QuitOnLastWindowClosed。
// 名称：setQuitOnLastWindowClosed
// 地址：0x41adf370
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::setQuitOnLastWindowClosed(bool) */

void QGuiApplication::setQuitOnLastWindowClosed(bool param_1)

{
  QCoreApplication::setQuitLockEnabled(param_1);
  return;
}
