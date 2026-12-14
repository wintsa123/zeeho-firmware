// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QDBusArgument::beginStructure、QDBusArgument::endStructure，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x38ef6
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDBusArgument const&, QRect&) */

QDBusArgument * operator>>(QDBusArgument *param_1,QRect *param_2)

{
  QDBusArgument *pQVar1;
  int local_20;
  int iStack_1c;
  int local_18;
  int local_14 [2];

  QDBusArgument::beginStructure(param_1);
  pQVar1 = (QDBusArgument *)QDBusArgument::operator>>(param_1,&local_20);
  pQVar1 = (QDBusArgument *)QDBusArgument::operator>>(pQVar1,&iStack_1c);
  pQVar1 = (QDBusArgument *)QDBusArgument::operator>>(pQVar1,&local_18);
  QDBusArgument::operator>>(pQVar1,local_14);
  QDBusArgument::endStructure(param_1);
  *(int *)param_2 = local_20;
  *(int *)(param_2 + 4) = iStack_1c;
  *(int *)(param_2 + 8) = local_20 + local_18 + -1;
  *(int *)(param_2 + 0xc) = iStack_1c + local_14[0] + -1;
  return param_1;
}
