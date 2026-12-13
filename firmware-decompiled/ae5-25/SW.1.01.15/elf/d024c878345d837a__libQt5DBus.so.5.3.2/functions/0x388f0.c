// 功能：功能未能确认；可见对 QDBusArgument::beginStructure、QTime::isValid 的调用。
// 名称：operator<<
// 地址：0x388f0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDBusArgument&, QTime const&) */

QDBusArgument * operator<<(QDBusArgument *param_1,QTime *param_2)

{
  int iVar1;
  QDBusArgument *pQVar2;

  QDBusArgument::beginStructure(param_1);
  iVar1 = QTime::isValid();
  if (iVar1 == 0) {
    pQVar2 = (QDBusArgument *)QDBusArgument::operator<<(param_1,-1);
    pQVar2 = (QDBusArgument *)QDBusArgument::operator<<(pQVar2,-1);
    pQVar2 = (QDBusArgument *)QDBusArgument::operator<<(pQVar2,-1);
    iVar1 = -1;
  }
  else {
    iVar1 = QTime::hour();
    pQVar2 = (QDBusArgument *)QDBusArgument::operator<<(param_1,iVar1);
    iVar1 = QTime::minute();
    pQVar2 = (QDBusArgument *)QDBusArgument::operator<<(pQVar2,iVar1);
    iVar1 = QTime::second();
    pQVar2 = (QDBusArgument *)QDBusArgument::operator<<(pQVar2,iVar1);
    iVar1 = QTime::msec();
  }
  QDBusArgument::operator<<(pQVar2,iVar1);
  QDBusArgument::endStructure(param_1);
  return param_1;
}
