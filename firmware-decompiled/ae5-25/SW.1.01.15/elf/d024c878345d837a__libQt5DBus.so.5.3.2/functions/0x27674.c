// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMutex::lock、FUN_0002c22c、dbus_pending_call_steal_reply、FUN_0002cc56、QDBusMessage::~QDBusMessage，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027674
// 地址：0x27674
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00027674(void *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  QEvent *pQVar4;
  QObject *pQVar5;
  int iVar6;
  int extraout_r3;
  int extraout_r3_00;
  QDBusMessage *this;
  int iVar7;
  void *local_4c;
  uint local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar7 = *(int *)((int)param_1 + 8);
  local_48 = (int)param_1 + 0x1c;
  local_4c = param_1;
  QMutex::lock();
  local_48 = local_48 | 1;
  FUN_0002c22c(iVar7 + 0x78,&local_4c);
  this = (QDBusMessage *)((int)local_4c + 0x28);
  if (*(int *)((int)local_4c + 0x2c) != 0) {
    uVar2 = dbus_pending_call_steal_reply();
    FUN_0002cc56((QDBusMessage *)&local_34,uVar2,*(undefined4 *)(iVar7 + 0xc));
    QDBusMessage::operator=(this,(QDBusMessage *)&local_34);
    QDBusMessage::~QDBusMessage((QDBusMessage *)&local_34);
    dbus_message_unref(uVar2);
  }
  FUN_00024b5a();
  if (extraout_r3 != 0) {
    local_34 = 1;
    uStack_30 = 0x73d;
    local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
    local_28 = "static void QDBusConnectionPrivate::processFinishedCall(QDBusPendingCallPrivate*)";
    local_24 = "default";
    QMessageLogger::debug();
    operator<<(auStack_40,auStack_44,iVar7);
    uVar2 = FUN_000248c4(auStack_40,"got message reply (async):");
    FUN_0002aabc(auStack_3c,uVar2);
    operator<<(auStack_38,auStack_3c,this);
    FUN_0002c29c(auStack_38);
    FUN_0002c29c(auStack_3c);
    FUN_0002c29c(auStack_40);
    FUN_0002c29c(auStack_44);
  }
  FUN_0003f6dc(local_4c);
  if ((((*(int *)((int)local_4c + 0xc) != 0) && (*(int *)(*(int *)((int)local_4c + 0xc) + 4) != 0))
      && (*(int *)((int)local_4c + 0x10) != 0)) &&
     ((*(int *)((int)local_4c + 0x18) != -1 && (iVar3 = QDBusMessage::type(this), iVar3 == 2)))) {
    uVar2 = 0;
    if ((*(int *)((int)local_4c + 0xc) != 0) &&
       (uVar2 = 0, *(int *)(*(int *)((int)local_4c + 0xc) + 4) != 0)) {
      uVar2 = *(undefined4 *)((int)local_4c + 0x10);
    }
    pQVar4 = (QEvent *)
             FUN_0002566c(iVar7,uVar2,*(undefined4 *)((int)local_4c + 0x18),(int)local_4c + 0x14,
                          this);
    if (pQVar4 == (QEvent *)0x0) {
      FUN_00024b5a();
      if (extraout_r3_00 != 0) {
        local_34 = 1;
        uStack_30 = 0x750;
        local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
        local_28 =
        "static void QDBusConnectionPrivate::processFinishedCall(QDBusPendingCallPrivate*)";
        local_24 = "default";
        QMessageLogger::debug();
        FUN_000248c4(auStack_38,"Deliver failed!");
        FUN_0002c29c(auStack_38);
      }
    }
    else {
      pQVar5 = (QObject *)0x0;
      if ((*(int *)((int)local_4c + 0xc) != 0) &&
         (pQVar5 = (QObject *)0x0, *(int *)(*(int *)((int)local_4c + 0xc) + 4) != 0)) {
        pQVar5 = *(QObject **)((int)local_4c + 0x10);
      }
      QCoreApplication::postEvent(pQVar5,pQVar4,0);
    }
  }
  if ((*(int *)((int)local_4c + 0x2c) != 0) && (*(char *)((int)local_4c + 0x38) == '\0')) {
    dbus_pending_call_unref();
    *(undefined4 *)((int)local_4c + 0x2c) = 0;
  }
  FUN_00024974(&local_48);
  pvVar1 = local_4c;
  iVar3 = *(int *)((int)local_4c + 0x24);
  if (iVar3 != 0) {
    iVar6 = QDBusMessage::type(this);
    if (iVar6 == 2) {
      FUN_00041710(iVar3);
    }
    else {
      QDBusError::QDBusError((QDBusError *)&local_34,this);
      FUN_00041730(iVar3,(QDBusError *)&local_34,(int)pvVar1 + 4);
      FUN_00022f22((QDBusError *)&local_34);
    }
    FUN_00041700(iVar3);
  }
  iVar3 = QDBusMessage::type(this);
  if (iVar3 == 3) {
    QDBusError::QDBusError((QDBusError *)&local_34,this);
    FUN_0004146c(iVar7,(QDBusError *)&local_34,(int)local_4c + 4);
    FUN_00022f22((QDBusError *)&local_34);
  }
  iVar7 = FUN_00022eda(local_4c);
  pvVar1 = local_4c;
  if ((iVar7 == 0) && (local_4c != (void *)0x0)) {
    FUN_0003fa8c(local_4c);
    operator_delete(pvVar1);
  }
  FUN_00024974(&local_48);
  return;
}
