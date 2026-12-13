// 功能：功能未能确认；可见对 QString::toUpper 的调用。
// 名称：toUpper
// 地址：0x414fd734
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toUpper(QString const&) const */

QString * QLocale::toUpper(QString *param_1)

{
  QString::toUpper();
  return param_1;
}
