// 功能：功能未能确认；可见对 QDBusArgument::beginStructure、QDBusArgument::endStructure 的调用。
// 名称：operator<<
// 地址：0x38aa6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDBusArgument&, QPointF const&) */

QDBusArgument * operator<<(QDBusArgument *param_1,QPointF *param_2)

{
  QDBusArgument *this;

  QDBusArgument::beginStructure(param_1);
  this = (QDBusArgument *)QDBusArgument::operator<<(param_1,(double)*(float *)param_2);
  QDBusArgument::operator<<(this,(double)*(float *)(param_2 + 4));
  QDBusArgument::endStructure(param_1);
  return param_1;
}
