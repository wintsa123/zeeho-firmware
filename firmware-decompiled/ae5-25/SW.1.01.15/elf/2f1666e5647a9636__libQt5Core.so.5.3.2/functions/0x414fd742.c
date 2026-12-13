// 功能：功能未能确认；可见对 QString::toLower 的调用。
// 名称：toLower
// 地址：0x414fd742
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::toLower(QString const&) const */

QString * QLocale::toLower(QString *param_1)

{
  QString::toLower();
  return param_1;
}
