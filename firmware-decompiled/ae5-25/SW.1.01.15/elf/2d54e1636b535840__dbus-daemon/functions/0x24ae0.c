// 功能：功能未能确认；函数体调用了 FUN_000245f0。
// 名称：FUN_00024ae0
// 地址：0x24ae0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00024ae0(int param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int local_14;

  *param_2 = *(undefined4 *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 8);
  *param_3 = iVar1;
  local_14 = iVar1;
  FUN_000245f0(**(undefined4 **)(param_1 + 4),&local_14);
  *param_4 = local_14 - iVar1;
  return;
}
