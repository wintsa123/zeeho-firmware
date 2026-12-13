// 功能：功能未能确认。
// 名称：focusWidget
// 地址：0x4186f008
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::focusWidget() */

undefined4 QApplication::focusWidget(void)

{
  return QApplicationPrivate::focus_widget;
}
