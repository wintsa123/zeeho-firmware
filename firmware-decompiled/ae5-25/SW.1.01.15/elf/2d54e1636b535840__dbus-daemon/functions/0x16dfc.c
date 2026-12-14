// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036764、FUN_00030ce8、FUN_00031e84，根据条件分支处理，返回处理结果。
// 名称：FUN_00016dfc
// 地址：0x16dfc
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

uint FUN_00016dfc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00036764(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_00030ce8(param_2,0,param_3);
    return uVar2;
  }
  iVar1 = FUN_00030ce8(param_1,0,param_3);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_00031e84(param_3,param_2);
  return (uint)(iVar1 != 0);
}
