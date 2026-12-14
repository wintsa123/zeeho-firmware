// 功能：实现 toUpper：处理相关业务逻辑；调用 QLocale::toUpper、QString::toUpper，返回处理结果。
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
