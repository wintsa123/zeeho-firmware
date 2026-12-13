// 功能：功能未能确认；可见对 QGuiApplication::styleHints、QStyleHints::cursorFlashTime 的调用。
// 名称：cursorFlashTime
// 地址：0x4186f1a6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::cursorFlashTime() */

void QApplication::cursorFlashTime(void)

{
  QGuiApplication::styleHints();
  QStyleHints::cursorFlashTime();
  return;
}
