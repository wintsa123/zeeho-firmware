// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_00031e08、FUN_00031dec，使用字符串 "dbus_server_unref"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002b8c0
// 地址：0x2b8c0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002b8c0(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_server_unref","server != NULL","dbus-server.c",0x2d6);
    return;
  }
  iVar1 = FUN_00031e08();
  if (iVar1 < 1) {
    FUN_00031dec(param_1);
    FUN_0002f4dc(DAT_00059358,"dbus_server_unref","old_refcount > 0","dbus-server.c",0x2e7);
    return;
  }
  if (iVar1 == 1) {
                    /* WARNING: Could not recover jumptable at 0x0002b910. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined4 **)(param_1 + 4))(param_1);
    return;
  }
  return;
}
