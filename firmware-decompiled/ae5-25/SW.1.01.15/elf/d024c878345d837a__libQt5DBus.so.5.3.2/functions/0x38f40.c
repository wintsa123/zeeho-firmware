// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QDBusArgument::beginStructure、QDBusArgument::endStructure，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x38f40
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDBusArgument const&, QRectF&) */

QDBusArgument * operator>>(QDBusArgument *param_1,QRectF *param_2)

{
  QDBusArgument *pQVar1;
  double local_30;
  double local_28;
  double local_20;
  double local_18;

  QDBusArgument::beginStructure(param_1);
  pQVar1 = (QDBusArgument *)QDBusArgument::operator>>(param_1,&local_30);
  pQVar1 = (QDBusArgument *)QDBusArgument::operator>>(pQVar1,&local_28);
  pQVar1 = (QDBusArgument *)QDBusArgument::operator>>(pQVar1,&local_20);
  QDBusArgument::operator>>(pQVar1,&local_18);
  QDBusArgument::endStructure(param_1);
  *(float *)(param_2 + 4) = (float)local_28;
  *(float *)(param_2 + 8) = (float)local_20;
  *(float *)(param_2 + 0xc) = (float)local_18;
  *(float *)param_2 = (float)local_30;
  return param_1;
}
