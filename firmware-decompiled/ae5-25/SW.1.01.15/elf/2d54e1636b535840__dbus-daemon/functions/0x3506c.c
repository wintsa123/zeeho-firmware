// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000281a0、FUN_000282d0，根据条件分支处理，返回处理结果。
// 名称：FUN_0003506c
// 地址：0x3506c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_0003506c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_000281a0(param_2,param_3);
  if (iVar1 == 0) {
    FUN_000282d0(param_1,param_2);
    return false;
  }
  iVar1 = FUN_000281a0(param_1,param_2);
  return iVar1 != 0;
}
