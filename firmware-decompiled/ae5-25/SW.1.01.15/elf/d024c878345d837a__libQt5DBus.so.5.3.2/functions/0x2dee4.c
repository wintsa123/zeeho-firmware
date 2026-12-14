// 功能：实现 asyncCallWithArgumentList：处理相关业务逻辑；调用 QDBusAbstractInterface::asyncCallWithArgumentList、FUN_0002dc80、QDBusPendingCall::fromError、service、path，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：asyncCallWithArgumentList
// 地址：0x2dee4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::asyncCallWithArgumentList(QString const&, QList<QVariant> const&) */

QDBusAbstractInterface * __thiscall
QDBusAbstractInterface::asyncCallWithArgumentList
          (QDBusAbstractInterface *this,QString *param_1,QList *param_2)

{
  int iVar1;
  int iVar2;
  int local_38;
  QString aQStack_34 [4];
  QString aQStack_30 [4];
  QString aQStack_2c [8];

  iVar2 = *(int *)(param_1 + 4);
  if ((*(char *)(iVar2 + 0x68) == '\0') || (iVar1 = FUN_0002dc80(iVar2), iVar1 == 0)) {
    QDBusPendingCall::fromError((QDBusError *)this);
  }
  else {
    service();
    path();
    interface();
    QDBusMessage::createMethodCall
              ((QDBusMessage *)&local_38,aQStack_34,aQStack_30,aQStack_2c,(QString *)param_2);
    FUN_00022f08(aQStack_2c);
    FUN_00022f08(aQStack_30);
    FUN_00022f08(aQStack_34);
    *(byte *)(local_38 + 0x34) = *(byte *)(local_38 + 0x34) | 4;
    QDBusMessage::setArguments((QList *)&local_38);
    QDBusConnection::asyncCall((QDBusMessage *)this,iVar2 + 0x40);
    QDBusMessage::~QDBusMessage((QDBusMessage *)&local_38);
  }
  return this;
}
