// 功能：QGuiApplicationPrivate：设置 MouseEventFlags。
// 名称：setMouseEventFlags
// 地址：0x41adf5d6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::setMouseEventFlags(QMouseEvent*, QFlags<Qt::MouseEventFlag>) */

void QGuiApplicationPrivate::setMouseEventFlags(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x36) = param_2;
  return;
}
