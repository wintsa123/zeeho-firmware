// 功能：实现 mouseButtons：处理相关业务逻辑；调用 QGuiApplication::mouseButtons，返回处理结果。
// 名称：mouseButtons
// 地址：0x41adf0d8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::mouseButtons() */

undefined4 QGuiApplication::mouseButtons(void)

{
  return QGuiApplicationPrivate::mouse_buttons;
}
