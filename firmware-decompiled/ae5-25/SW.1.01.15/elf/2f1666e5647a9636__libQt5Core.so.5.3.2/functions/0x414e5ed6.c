// 功能：QCommandLineParser：设置 ApplicationDescription。
// 名称：setApplicationDescription
// 地址：0x414e5ed6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineParser::setApplicationDescription(QString const&) */

void __thiscall
QCommandLineParser::setApplicationDescription(QCommandLineParser *this,QString *param_1)

{
  QString::operator=((QString *)(*(int *)this + 0x1c),param_1);
  return;
}
