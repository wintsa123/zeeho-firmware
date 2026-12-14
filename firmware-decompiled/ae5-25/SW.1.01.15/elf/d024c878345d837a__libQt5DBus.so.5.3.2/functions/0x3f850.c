// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002a962、FUN_00022f08、QByteArray::reserve、QDBusMetaType::typeToSignature、QDBusPendingCallPrivate::setMetaTypes，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_00044b83，根据条件分支处理。
// 名称：FUN_0003f850
// 地址：0x3f850
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003f850(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar2;
  int iVar3;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  *(int *)(param_1 + 0x34) = param_2;
  if (param_2 == 0) {
    FUN_0002a962(&local_34,&DAT_00044b83,0);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = local_34;
    local_34 = uVar2;
    FUN_00022f08(&local_34);
  }
  else {
    local_38 = &QArrayData::shared_null;
    QByteArray::reserve((QByteArray *)&local_38,param_2 + param_2 / 2);
    iVar1 = extraout_r1;
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
      iVar1 = QDBusMetaType::typeToSignature((QDBusMetaType *)*param_3,iVar1);
      if (iVar1 == 0) {
        local_34 = 1;
        uStack_30 = 0xc9;
        local_2c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbuspendingcall.cpp"
        ;
        local_28 = "void QDBusPendingCallPrivate::setMetaTypes(int, const int*)";
        local_24 = "default";
        uVar2 = QMetaType::typeName(*param_3);
        QMessageLogger::fatal
                  ((char *)&local_34,"QDBusPendingReply: type %s is not registered with QtDBus",
                   uVar2);
      }
      QByteArray::append((char *)&local_38);
      iVar1 = extraout_r1_00;
      param_3 = param_3 + 1;
    }
    iVar1 = (int)local_38 + local_38[3];
    if (iVar1 == 0) {
      iVar3 = 0;
    }
    else {
      for (iVar3 = 0; (local_38[1] != iVar3 && (*(char *)(iVar1 + iVar3) != '\0'));
          iVar3 = iVar3 + 1) {
      }
    }
    FUN_0002a962(&local_34,iVar1,iVar3);
    uVar2 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x30) = local_34;
    local_34 = uVar2;
    FUN_00022f08(&local_34);
    FUN_00022f3c(&local_38);
  }
  return;
}
