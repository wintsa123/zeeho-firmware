// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014b5e、FUN_00014dee、FUN_00014e06、FUN_00014bee、FUN_00014e68，根据条件分支处理，返回处理结果。
// 名称：FUN_00014b76
// 地址：0x14b76
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014b76(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14 [2];

  uVar1 = FUN_00014b5e(param_1);
  uVar2 = FUN_00014dee(param_1);
  local_18 = FUN_00014e06(param_1,uVar1,uVar2,param_2);
  local_14[0] = FUN_00014bee(param_1);
  iVar3 = FUN_00014e68(&local_18,local_14);
  if (iVar3 == 0) {
    uVar1 = FUN_00014e90(local_18);
    iVar3 = FUN_00014ea8(param_1,param_2,uVar1);
    if (iVar3 == 0) {
      return local_18;
    }
  }
  uVar1 = FUN_00014bee(param_1);
  return uVar1;
}
