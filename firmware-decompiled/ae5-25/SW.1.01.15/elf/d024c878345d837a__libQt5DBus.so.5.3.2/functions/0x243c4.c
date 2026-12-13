// 功能：功能未能确认；可见对 QVariant::QVariant、qDBusReplyFill 的调用。
// 名称：FUN_000243c4
// 地址：0x243c4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusError * FUN_000243c4(QDBusError *param_1,QDBusMessage *param_2)

{
  QDBusError QVar1;
  int iVar2;
  QDBusError *pQVar3;
  QDBusError local_21;
  QVariant aQStack_20 [16];

  QVariant::QVariant(aQStack_20,1,(void *)0x0);
  qDBusReplyFill(param_2,param_1,aQStack_20);
  iVar2 = QVariant::userType();
  if (iVar2 == 1) {
    pQVar3 = (QDBusError *)QVariant::constData();
    QVar1 = *pQVar3;
  }
  else {
    iVar2 = QVariant::convert((int)aQStack_20,(void *)0x1);
    QVar1 = (QDBusError)0x0;
    if (iVar2 != 0) {
      QVar1 = local_21;
    }
  }
  param_1[0x10] = QVar1;
  QVariant::~QVariant(aQStack_20);
  return param_1;
}
