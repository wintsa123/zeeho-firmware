// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f4dc、FUN_0002eccc，使用字符串 "dbus_pending_call_free_data_slot"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002aee4
// 地址：0x2aee4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002aee4(int *param_1)

{
  if (param_1 == (int *)0x0) {
    FUN_0002f4dc(DAT_00059358,"dbus_pending_call_free_data_slot","slot_p != NULL",
                 "dbus-pending-call.c",0x30d);
  }
  else {
    if (-1 < *param_1) {
      FUN_0002eccc(&DAT_00059330,param_1);
      return;
    }
    FUN_0002f4dc(DAT_00059358,"dbus_pending_call_free_data_slot","*slot_p >= 0",
                 "dbus-pending-call.c",0x30e);
  }
  return;
}
