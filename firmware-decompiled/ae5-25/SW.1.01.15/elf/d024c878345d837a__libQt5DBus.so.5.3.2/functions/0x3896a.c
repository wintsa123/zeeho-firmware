// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QDBusArgument::beginStructure、QDateTime::date、QDateTime::time、QDateTime::timeSpec，返回处理结果。
// 名称：operator<<
// 地址：0x3896a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDBusArgument&, QDateTime const&) */

QDBusArgument * operator<<(QDBusArgument *param_1,QDateTime *param_2)

{
  QDBusArgument *pQVar1;
  int iVar2;
  QDateTime *local_1c;
  QDate aQStack_18 [8];

  local_1c = param_2;
  QDBusArgument::beginStructure(param_1);
  QDateTime::date();
  pQVar1 = (QDBusArgument *)operator<<(param_1,aQStack_18);
  local_1c = (QDateTime *)QDateTime::time();
  pQVar1 = (QDBusArgument *)operator<<(pQVar1,(QTime *)&local_1c);
  iVar2 = QDateTime::timeSpec();
  QDBusArgument::operator<<(pQVar1,iVar2);
  QDBusArgument::endStructure(param_1);
  return param_1;
}
