// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030f14、FUN_00030d00、thunk_FUN_000307cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00030f2c
// 地址：0x30f2c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00030f2c(int param_1,byte param_2,undefined4 param_3)

{
  int iVar1;
  ushort local_20 [2];
  int local_1c [2];

  local_20[0] = (ushort)param_2;
  iVar1 = FUN_00030f14(param_1,0,local_20,local_1c);
  if ((iVar1 == 0) ||
     (iVar1 = FUN_00030d00(param_1,local_1c[0] + 1,(*(int *)(param_1 + 4) - local_1c[0]) + -1,
                           param_3,0), iVar1 == 0)) {
    return false;
  }
  iVar1 = thunk_FUN_000307cc(param_1,local_1c[0]);
  return iVar1 != 0;
}
