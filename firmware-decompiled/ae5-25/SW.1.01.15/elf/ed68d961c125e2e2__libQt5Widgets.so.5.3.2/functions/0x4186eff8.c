// 功能：实现 windowIcon：处理相关业务逻辑；调用 QApplication::windowIcon、QGuiApplication::windowIcon，返回处理结果。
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
