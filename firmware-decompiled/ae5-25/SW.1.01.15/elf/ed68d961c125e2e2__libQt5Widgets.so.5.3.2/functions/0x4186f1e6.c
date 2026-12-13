// 功能：功能未能确认；可见对 QGuiApplication::styleHints、QStyleHints::keyboardInputInterval 的调用。
// 名称：keyboardInputInterval
// 地址：0x4186f1e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::keyboardInputInterval() */

void QApplication::keyboardInputInterval(void)

{
  QGuiApplication::styleHints();
  QStyleHints::keyboardInputInterval();
  return;
}
