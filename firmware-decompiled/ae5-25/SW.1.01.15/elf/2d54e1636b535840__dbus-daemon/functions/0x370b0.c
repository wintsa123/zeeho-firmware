// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __errno_location、FUN_00036fd4、exit。
// 名称：FUN_000370b0
// 地址：0x370b0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000370b0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 local_14 [2];
  int local_c [2];

  local_14[0] = param_2;
  piVar1 = __errno_location();
  local_c[0] = *piVar1;
  FUN_00036fd4(param_1,local_14);
  FUN_00036fd4(param_1,local_c);
                    /* WARNING: Subroutine does not return */
  exit(1);
}
