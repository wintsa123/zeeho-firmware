// 功能：实现 cursorFlashTime：处理相关业务逻辑；调用 QApplication::cursorFlashTime、QGuiApplication::styleHints、QStyleHints::cursorFlashTime，返回处理结果。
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
