// 功能：功能未能确认；检查条件 *param_1 < 0。
// 名称：FUN_0002be64
// 地址：0x2be64
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002be64(int *param_1)

{
  if (*param_1 < 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_server_free_data_slot","*slot_p >= 0","dbus-server.c",0x44c);
    return;
  }
  FUN_0002eccc(&DAT_00059344,param_1);
  return;
}
