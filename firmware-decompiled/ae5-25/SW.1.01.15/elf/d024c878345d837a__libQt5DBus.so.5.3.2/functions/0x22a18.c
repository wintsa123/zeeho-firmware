// 功能：实现 connectToBus：初始化、分配或创建对象并建立所需关联；调用 QDBusConnection::connectToBus、FUN_00021e0e、FUN_00022e74、FUN_000225d4、operator_new，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：connectToBus
// 地址：0x22a18
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::connectToBus(QString const&, QString const&) */

QDBusConnection * __thiscall
QDBusConnection::connectToBus(QDBusConnection *this,QString *param_1,QString *param_2)

{
  undefined4 uVar1;
  QDBusConnectionPrivate *pQVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_40 [4];
  int local_3c;
  undefined1 auStack_38 [20];

  uVar1 = FUN_00021e0e();
  FUN_00022e74(auStack_40,uVar1);
  uVar1 = FUN_00021e0e();
  pQVar2 = (QDBusConnectionPrivate *)FUN_000225d4(uVar1,param_2);
  if ((pQVar2 == (QDBusConnectionPrivate *)0x0) && (*(int *)(*(int *)param_2 + 4) != 0)) {
    pQVar2 = operator_new(0x88);
    FUN_00025fa2(pQVar2,0);
    dbus_error_init(auStack_38);
    QString::toUtf8_helper((QString *)&local_3c);
    iVar4 = *(int *)(local_3c + 0xc);
    dbus_error_free(auStack_38);
    iVar4 = dbus_connection_open_private(iVar4 + local_3c,auStack_38);
    FUN_00022f3c((QString *)&local_3c);
    if (iVar4 != 0) {
      dbus_error_free(auStack_38);
      iVar3 = dbus_bus_register(iVar4,auStack_38);
      if (iVar3 == 0) {
        dbus_connection_unref(iVar4);
        iVar4 = 0;
      }
    }
    FUN_000273d4(pQVar2,iVar4,auStack_38);
    uVar1 = FUN_00021e0e();
    FUN_000227bc(uVar1,param_2,pQVar2);
    QDBusConnection((QDBusConnection *)&local_3c,pQVar2);
    FUN_00022114(pQVar2,(QString *)&local_3c);
    QDBusConnection(this,(QDBusConnection *)&local_3c);
    ~QDBusConnection((QDBusConnection *)&local_3c);
    dbus_error_free(auStack_38);
  }
  else {
    QDBusConnection(this,pQVar2);
  }
  FUN_00021de4(auStack_40);
  return this;
}
