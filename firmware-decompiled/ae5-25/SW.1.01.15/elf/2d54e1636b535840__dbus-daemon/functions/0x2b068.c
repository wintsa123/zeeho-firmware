// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f4dc、FUN_00031e08、FUN_0002ede0、FUN_0002cf00、FUN_00026440，使用字符串 "dbus_pending_call_unref"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_0002b068
// 地址：0x2b068
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002b068(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_pending_call_unref","pending != NULL","dbus-pending-call.c",
                 0x259);
    return;
  }
  iVar1 = FUN_00031e08();
  if (iVar1 != 1) {
    return;
  }
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  FUN_0002ede0(param_1 + 4);
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0002cf00();
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00026440(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 8));
    FUN_0002f9b4(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00026440();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  FUN_000305a8(param_1);
  FUN_0002aee4(&DAT_00059340);
  FUN_00020ff0(uVar2);
  return;
}
