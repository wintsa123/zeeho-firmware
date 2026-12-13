// 功能：功能未能确认；可见对 QDBusArgument::beginStructure、QDBusArgument::endStructure 的调用。
// 名称：operator>>
// 地址：0x38e02
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDBusArgument const&, QDate&) */

QDBusArgument * operator>>(QDBusArgument *param_1,QDate *param_2)

{
  QDBusArgument *pQVar1;
  int local_1c;
  int local_18;
  int local_14 [2];

  QDBusArgument::beginStructure(param_1);
  pQVar1 = (QDBusArgument *)QDBusArgument::operator>>(param_1,&local_1c);
  pQVar1 = (QDBusArgument *)QDBusArgument::operator>>(pQVar1,&local_18);
  QDBusArgument::operator>>(pQVar1,local_14);
  QDBusArgument::endStructure(param_1);
  if (((local_1c == 0) || (local_18 == 0)) || (local_14[0] == 0)) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)(param_2 + 4) = 0x80000000;
  }
  else {
    QDate::setDate((int)param_2,local_1c,local_18);
  }
  return param_1;
}
