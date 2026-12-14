// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDBusMetaType::typeToSignature、QDBusMarshaller::beginArray、QMetaType::typeName、QMessageLogger::warning、FUN_0002a962，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：FUN_00039f14
// 地址：0x39f14
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00039f14(undefined4 param_1,QDBusMetaType *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = QDBusMetaType::typeToSignature(param_2,(int)param_2);
  if (iVar1 == 0) {
    local_2c = 1;
    uStack_28 = 0xef;
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusmarshaller.cpp";
    local_20 = "QDBusMarshaller* QDBusMarshaller::beginArray(int)";
    local_1c = "default";
    uVar2 = QMetaType::typeName((int)param_2);
    QMessageLogger::warning
              ((char *)&local_2c,
               "QDBusMarshaller: type `%s\' (%d) is not registered with D-BUS. Use qDBusRegisterMetaType to register it"
               ,uVar2,param_2);
    FUN_0002a962(auStack_38,"Unregistered type %1 passed in arguments",0xffffffff);
    uVar2 = QMetaType::typeName((int)param_2);
    FUN_0002421c(&local_2c,uVar2);
    FUN_00024232(auStack_34,local_2c,uStack_28);
    QString::arg(auStack_30,auStack_38,auStack_34,0,0x20);
    FUN_00038186(param_1,auStack_30);
    FUN_00022f08(auStack_30);
    FUN_00022f08(auStack_34);
    FUN_00022f08(auStack_38);
  }
  else {
    param_1 = FUN_00038142(param_1,0x61,iVar1);
  }
  return param_1;
}
