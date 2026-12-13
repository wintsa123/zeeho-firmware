// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QDBusError::QDBusError 的调用。
// 名称：callWithCallback
// 地址：0x22280
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusConnection::callWithCallback(QDBusMessage const&, QObject*, char const*, char const*, int)
   const */

bool QDBusConnection::callWithCallback
               (QDBusMessage *param_1,QObject *param_2,char *param_3,char *param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  undefined4 local_24;
  QDBusError aQStack_20 [16];

  if ((*(int *)param_1 == 0) || (*(int *)(*(int *)param_1 + 0x20) == 0)) {
    local_24 = QString::fromLatin1_helper("Not connected to D-BUS server",0x1d);
    QDBusError::QDBusError(aQStack_20,0xe,&local_24);
    FUN_00022f08(&local_24);
    if (*(int *)param_1 != 0) {
      QDBusError::operator=((QDBusError *)(*(int *)param_1 + 0x44),aQStack_20);
    }
    FUN_00022f22(aQStack_20);
    bVar2 = false;
  }
  else {
    iVar1 = FUN_00029690();
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}
