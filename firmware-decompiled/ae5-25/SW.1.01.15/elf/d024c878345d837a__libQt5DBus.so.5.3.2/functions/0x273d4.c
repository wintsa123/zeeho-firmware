// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00024e80、dbus_bus_get_unique_name、FUN_00024890、FUN_00022f08、dbus_connection_can_send_type，使用字符串 "NameAcquired:org.freedesktop.DBus"，并访问全局量 DAT_00025eb5，根据条件分支处理。
// 名称：FUN_000273d4
// 地址：0x273d4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000273d4(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r3;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  undefined4 local_40 [3];
  int local_34;
  undefined4 local_30;
  undefined1 auStack_2c [16];

  *(undefined4 *)(param_1 + 0x1c) = 2;
  if (param_2 == 0) {
    FUN_00024e80();
  }
  else {
    *(int *)(param_1 + 0x20) = param_2;
    uVar1 = dbus_bus_get_unique_name(param_2,param_3);
    FUN_00024890(local_40,uVar1,0xffffffff);
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = local_40[0];
    local_40[0] = uVar1;
    FUN_00022f08(local_40);
    iVar2 = dbus_connection_can_send_type(*(undefined4 *)(param_1 + 0x20),0x68);
    *(uint *)(param_1 + 0xc) = (uint)(iVar2 != 0);
    dbus_connection_set_exit_on_disconnect(*(undefined4 *)(param_1 + 0x20),0);
    dbus_connection_set_watch_functions
              (*(undefined4 *)(param_1 + 0x20),0x25cd9,0x25ac9,&DAT_00025eb5,param_1,0);
    dbus_connection_set_timeout_functions
              (*(undefined4 *)(param_1 + 0x20),0x25819,0x258d9,&LAB_000259d4_1,param_1,0);
    dbus_connection_set_dispatch_status_function(*(undefined4 *)(param_1 + 0x20),0x24989,param_1,0);
    dbus_connection_add_filter(*(undefined4 *)(param_1 + 0x20),&LAB_000292a0_1,param_1,0);
    FUN_0002aa4c(local_40);
    FUN_00024be8(&local_54);
    uVar1 = local_40[0];
    local_40[0] = local_54;
    local_54 = uVar1;
    FUN_00022f08(&local_54);
    QString::clear();
    local_5c = 0x2b;
    local_34 = param_1;
    FUN_0002c05c(auStack_2c,&local_5c);
    local_54 = 10;
    FUN_0002c05c(auStack_2c,&local_54);
    local_30 = QMetaObject::indexOfSlot((char *)&PTR_staticMetaObject_00057e20);
    FUN_0002421c(&local_54,"NameAcquired:org.freedesktop.DBus");
    FUN_00024232(&local_5c,local_54,uStack_50);
    FUN_0002c0f0(param_1 + 0x5c,&local_5c,local_40);
    FUN_00022f08(&local_5c);
    local_30 = QMetaObject::indexOfSlot((char *)&PTR_staticMetaObject_00057e20);
    FUN_0002421c(&local_54,"NameLost:org.freedesktop.DBus");
    FUN_00024232(&local_5c,local_54,uStack_50);
    FUN_0002c0f0(param_1 + 0x5c,&local_5c,local_40);
    FUN_00022f08(&local_5c);
    FUN_00024b5a();
    if (extraout_r3 != 0) {
      local_54 = 1;
      uStack_50 = 0x702;
      local_4c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/dbus/qdbusintegrator.cpp";
      local_48 =
      "void QDBusConnectionPrivate::setConnection(DBusConnection*, const QDBusErrorInternal&)";
      local_44 = "default";
      QMessageLogger::debug();
      operator<<(&local_5c,&local_64,param_1);
      FUN_000248c4(&local_5c,": connected successfully");
      FUN_0002c29c(&local_5c);
      FUN_0002c29c(&local_64);
    }
    local_5c = 0;
    uStack_58 = 0;
    local_64 = 0;
    uStack_60 = 0;
    local_54 = 0;
    uStack_50 = 0;
    QMetaObject::invokeMethod(param_1,"doDispatch",2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
    FUN_0002b0ea(local_40);
  }
  return;
}
