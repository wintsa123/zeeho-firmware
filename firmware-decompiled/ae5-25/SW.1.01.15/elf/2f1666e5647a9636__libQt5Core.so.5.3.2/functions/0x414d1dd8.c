// 功能：通过过程链接表转发对 QDateTime::QDateTime 的调用。
// 名称：QDateTime
// 地址：0x414d1dd8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QDateTime::QDateTime(QDateTime *this,QDate *param_1,QTime *param_2,QTimeZone *param_3)

{
  QDateTime(this,param_1,param_2,param_3);
  return;
}
