// 功能：功能未能确认；可见对 service、path 的调用。
// 名称：callWithCallback
// 地址：0x2df88
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::callWithCallback(QString const&, QList<QVariant> const&, QObject*, char
   const*, char const*) */

undefined4 __thiscall
QDBusAbstractInterface::callWithCallback
          (QDBusAbstractInterface *this,QString *param_1,QList *param_2,QObject *param_3,
          char *param_4,char *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_3c;
  QString aQStack_38 [4];
  QString aQStack_34 [4];
  QString aQStack_30 [16];

  iVar3 = *(int *)(this + 4);
  if ((*(char *)(iVar3 + 0x68) == '\0') || (iVar1 = FUN_0002dc80(iVar3), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    service();
    path();
    interface();
    QDBusMessage::createMethodCall
              ((QDBusMessage *)&local_3c,aQStack_38,aQStack_34,aQStack_30,param_1);
    FUN_00022f08(aQStack_30);
    FUN_00022f08(aQStack_34);
    FUN_00022f08(aQStack_38);
    *(byte *)(local_3c + 0x34) = *(byte *)(local_3c + 0x34) | 4;
    QDBusMessage::setArguments((QList *)&local_3c);
    QDBusError::QDBusError((QDBusError *)aQStack_30);
    QDBusError::operator=((QDBusError *)(iVar3 + 0x54),(QDBusError *)aQStack_30);
    FUN_00022f22(aQStack_30);
    uVar2 = QDBusConnection::callWithCallback
                      ((QDBusMessage *)(iVar3 + 0x40),(QObject *)&local_3c,(char *)param_3,param_4,
                       (int)param_5);
    QDBusMessage::~QDBusMessage((QDBusMessage *)&local_3c);
  }
  return uVar2;
}
