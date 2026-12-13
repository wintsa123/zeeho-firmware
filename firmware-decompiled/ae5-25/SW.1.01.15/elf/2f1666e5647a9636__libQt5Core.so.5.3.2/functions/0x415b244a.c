// 功能：功能未能确认。
// 名称：operator<<
// 地址：0x415b244a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QVariant::Type) */

QDataStream * operator<<(QDataStream *param_1,int param_2)

{
  QDataStream::operator<<(param_1,param_2);
  return param_1;
}
