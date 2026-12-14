// 功能：实现 dbus_connection_get_adt_audit_session_data：查询、读取或获取所需数据；调用 FUN_4202c04c、FUN_42029b3c、FUN_4202a090、FUN_4202a58c、FUN_42019184，使用字符串 "dbus_connection_get_adt_audit_session_data"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_get_adt_audit_session_data
// 地址：0x4201a144
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_connection_get_adt_audit_session_data(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_get_adt_audit_session_data","connection != NULL",
                 "dbus-connection.c",0x1491);
    uVar2 = 0;
  }
  else if (param_2 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_get_adt_audit_session_data","data != NULL",
                 "dbus-connection.c",0x1492);
    uVar2 = 0;
  }
  else {
    if (param_3 == 0) {
      FUN_4202c04c(DAT_42049414,"dbus_connection_get_adt_audit_session_data","data_size != NULL",
                   "dbus-connection.c",0x1493);
      return 0;
    }
    FUN_42029b3c(*(undefined4 *)(param_1 + 4));
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
    iVar1 = FUN_4202a090(*(undefined4 *)(param_1 + 0x34));
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_4202a58c(*(undefined4 *)(param_1 + 0x34),param_2,param_3);
    }
    FUN_42019184(param_1);
  }
  return uVar2;
}
