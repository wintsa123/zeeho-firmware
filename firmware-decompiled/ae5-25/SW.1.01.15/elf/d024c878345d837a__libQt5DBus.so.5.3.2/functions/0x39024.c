// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QDBusArgument::beginStructure、QDBusArgument::endStructure，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x39024
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDBusArgument const&, QPointF&) */

QDBusArgument * operator>>(QDBusArgument *param_1,QPointF *param_2)

{
  QDBusArgument *this;
  double local_20;
  double local_18;

  QDBusArgument::beginStructure(param_1);
  this = (QDBusArgument *)QDBusArgument::operator>>(param_1,&local_20);
  QDBusArgument::operator>>(this,&local_18);
  QDBusArgument::endStructure(param_1);
  *(float *)param_2 = (float)local_20;
  *(float *)(param_2 + 4) = (float)local_18;
  return param_1;
}
