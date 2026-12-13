// 功能：功能未能确认；可见对 QGuiApplication::styleHints、QStyleHints::mouseDoubleClickInterval 的调用。
// 名称：doubleClickInterval
// 地址：0x4186f1c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::doubleClickInterval() */

void QApplication::doubleClickInterval(void)

{
  QGuiApplication::styleHints();
  QStyleHints::mouseDoubleClickInterval();
  return;
}
