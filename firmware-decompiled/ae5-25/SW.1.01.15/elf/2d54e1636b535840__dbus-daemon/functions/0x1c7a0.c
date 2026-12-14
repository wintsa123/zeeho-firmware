// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000305a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c7a0
// 地址：0x1c7a0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001c7a0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      FUN_000305a8(*(undefined4 *)(param_1 + 0xc));
      FUN_000305a8(param_1);
      return;
    }
    if (iVar1 != 0) {
      FUN_000305a8(param_1);
      return;
    }
  }
  FUN_000305a8(*(undefined4 *)(param_1 + 0x10));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x14));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x18));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x1c));
  FUN_000305a8(*(undefined4 *)(param_1 + 0x20));
  FUN_000305a8(param_1);
  return;
}
