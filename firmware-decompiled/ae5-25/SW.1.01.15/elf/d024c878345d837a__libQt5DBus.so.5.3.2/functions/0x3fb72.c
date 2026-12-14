// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0003fed2、FUN_0002b22e、FUN_0002b086、QDBusPendingCallPrivate::setReplyCallback、QMetaObject::className，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_0003fc12，根据条件分支处理。
// 名称：FUN_0003fb72
// 地址：0x3fb72
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0003fb72(int param_1,undefined4 *param_2,char *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_3c [4];
  int local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  FUN_0003fed2(param_1 + 0xc);
  local_38 = *(int *)(param_1 + 0x14);
  iVar5 = param_1 + 0x14;
  *(undefined4 **)(param_1 + 0x14) = &QArrayData::shared_null;
  FUN_0002b22e((QByteArray *)&local_34,iVar5);
  FUN_0002b086((QByteArray *)&local_34);
  FUN_0002b086(&local_38);
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  if (param_2 != (undefined4 *)0x0) {
    if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
      local_34 = 1;
      uStack_30 = 0x99;
      local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbuspendingcall.cpp";
      local_28 = "bool QDBusPendingCallPrivate::setReplyCallback(QObject*, const char*)";
      local_24 = "default";
      (**(code **)*param_2)(param_2);
      uVar1 = QMetaObject::className();
      if (param_3 == (char *)0x0) {
        param_3 = "(null)";
      }
      else {
        param_3 = param_3 + 1;
      }
      QObject::objectName();
      FUN_0002a94e(&local_38,auStack_3c);
      iVar5 = local_38 + *(int *)(local_38 + 0xc);
LAB_0003fc12:
      QMessageLogger::warning
                ((char *)&local_34,
                 "QDBusPendingCall::setReplyCallback: error: cannot deliver a reply to %s::%s (%s)",
                 uVar1,param_3,iVar5);
      FUN_00022f3c(&local_38);
      FUN_00022f08(auStack_3c);
      return 0;
    }
    param_3 = param_3 + 1;
    QByteArray::QByteArray((QByteArray *)&local_34,param_3,-1);
    uVar1 = FUN_00025088(param_2,(QByteArray *)&local_34,iVar5);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    FUN_00022f3c((QByteArray *)&local_34);
    if (*(int *)(param_1 + 0x18) == -1) {
      QMetaObject::normalizedSignature((char *)&local_34);
      uVar1 = FUN_00025088(param_2,(QByteArray *)&local_34,iVar5);
      *(undefined4 *)(param_1 + 0x18) = uVar1;
      FUN_00022f3c((QByteArray *)&local_34);
      if (*(int *)(param_1 + 0x18) == -1) {
        local_34 = 1;
        uStack_30 = 0xa7;
        local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbuspendingcall.cpp"
        ;
        local_28 = "bool QDBusPendingCallPrivate::setReplyCallback(QObject*, const char*)";
        local_24 = "default";
        (**(code **)*param_2)(param_2);
        uVar1 = QMetaObject::className();
        QObject::objectName();
        FUN_0002a94e(&local_38,auStack_3c);
        iVar5 = local_38 + *(int *)(local_38 + 0xc);
        goto LAB_0003fc12;
      }
    }
    iVar5 = *(int *)(param_1 + 0x14);
    iVar3 = *(int *)(iVar5 + 4);
    iVar2 = iVar3 + -1;
    if ((iVar3 != 2) ||
       (iVar4 = *(int *)(iVar5 + *(int *)(iVar5 + 0xc) + 4), iVar5 = FUN_0002ad9c(), iVar4 != iVar5)
       ) {
      iVar4 = *(int *)(*(int *)(param_1 + 0x14) + iVar2 * 4 +
                      *(int *)(*(int *)(param_1 + 0x14) + 0xc));
      iVar5 = FUN_0002ad9c();
      if (iVar4 == iVar5) {
        iVar2 = iVar3 + -2;
      }
      if (iVar2 == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 0x14) + *(int *)(*(int *)(param_1 + 0x14) + 0xc) + 4;
      }
      FUN_0003f850(param_1,iVar2,iVar5);
    }
  }
  return 1;
}
