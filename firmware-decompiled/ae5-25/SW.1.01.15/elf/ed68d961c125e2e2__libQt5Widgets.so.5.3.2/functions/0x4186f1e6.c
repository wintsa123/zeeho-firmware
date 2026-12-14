// 功能：实现 keyboardInputInterval：处理相关业务逻辑；调用 QApplication::keyboardInputInterval、QGuiApplication::styleHints、QStyleHints::keyboardInputInterval，返回处理结果。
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
