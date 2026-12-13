// 功能：QApplication：设置 DoubleClickInterval。
// 名称：setDoubleClickInterval
// 地址：0x4186f1b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::setDoubleClickInterval(int) */

void QApplication::setDoubleClickInterval(int param_1)

{
  int iVar1;

  iVar1 = QGuiApplication::styleHints();
  QStyleHints::setMouseDoubleClickInterval(iVar1);
  return;
}
