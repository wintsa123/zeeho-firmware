// 功能：功能未能确认；可见对 QDBusArgument::beginStructure、QDBusArgument::endStructure 的调用。
// 名称：operator<<
// 地址：0x38b12
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDBusArgument&, QLineF const&) */

QDBusArgument * operator<<(QDBusArgument *param_1,QLineF *param_2)

{
  QDBusArgument *pQVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  QDBusArgument::beginStructure(param_1);
  local_1c = *(undefined4 *)(param_2 + 4);
  local_20 = *(undefined4 *)param_2;
  pQVar1 = (QDBusArgument *)operator<<(param_1,(QPointF *)&local_20);
  local_14 = *(undefined4 *)(param_2 + 0xc);
  local_18 = *(undefined4 *)(param_2 + 8);
  operator<<(pQVar1,(QPointF *)&local_18);
  QDBusArgument::endStructure(param_1);
  return param_1;
}
