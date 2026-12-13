// 功能：功能未能确认。
// 名称：keyboardModifiers
// 地址：0x41adf0ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::keyboardModifiers() */

undefined4 QGuiApplication::keyboardModifiers(void)

{
  return QGuiApplicationPrivate::modifier_buttons;
}
