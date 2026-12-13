// 功能：功能未能确认。
// 名称：activeWindow
// 地址：0x4186f01c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::activeWindow() */

undefined4 QApplication::activeWindow(void)

{
  return QApplicationPrivate::active_window;
}
