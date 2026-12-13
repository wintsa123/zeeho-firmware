// 功能：功能未能确认；可见对 QGuiApplication::windowIcon 的调用。
// 名称：windowIcon
// 地址：0x4186eff8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::windowIcon() */

QApplication * __thiscall QApplication::windowIcon(QApplication *this)

{
  QGuiApplication::windowIcon();
  return this;
}
