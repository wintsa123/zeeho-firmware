// 功能：QApplication：设置 KeyboardInputInterval。
// 名称：setKeyboardInputInterval
// 地址：0x4186f1d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::setKeyboardInputInterval(int) */

void QApplication::setKeyboardInputInterval(int param_1)

{
  int iVar1;

  iVar1 = QGuiApplication::styleHints();
  QStyleHints::setKeyboardInputInterval(iVar1);
  return;
}
