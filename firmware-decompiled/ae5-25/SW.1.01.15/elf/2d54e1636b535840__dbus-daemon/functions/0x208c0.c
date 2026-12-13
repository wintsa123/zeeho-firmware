// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000208c0
// 地址：0x208c0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000208c0(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_get_adt_audit_session_data","connection != NULL",
                 "dbus-connection.c",0x1491);
    uVar2 = 0;
  }
  else if (param_2 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_get_adt_audit_session_data","data != NULL",
                 "dbus-connection.c",0x1492);
    uVar2 = 0;
  }
  else {
    if (param_3 == 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_connection_get_adt_audit_session_data","data_size != NULL",
                   "dbus-connection.c",0x1493);
      return 0;
    }
    FUN_0002cfcc(*(undefined4 *)(param_1 + 4));
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    iVar1 = FUN_0002d520(*(undefined4 *)(param_1 + 0x34));
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_0002da1c(*(undefined4 *)(param_1 + 0x34),param_2,param_3);
    }
    FUN_0001f900(param_1);
  }
  return uVar2;
}
