// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_00021430，使用字符串 "dbus_pending_call_block"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002ae48
// 地址：0x2ae48
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002ae48(int param_1)

{
  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_pending_call_block","pending != NULL","dbus-pending-call.c",
                 0x2e3);
    return;
  }
  FUN_00021430();
  return;
}
