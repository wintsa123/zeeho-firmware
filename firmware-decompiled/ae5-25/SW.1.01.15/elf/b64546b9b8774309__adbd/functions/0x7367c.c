// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000216a8、FUN_00072882、FUN_00040c02、FUN_00040f42、FUN_00040e9c，根据条件分支处理，返回处理结果。
// 名称：FUN_0007367c
// 地址：0x7367c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0007367c(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_78 [64];
  undefined4 local_38;
  undefined1 auStack_34 [16];
  int *local_24;
  int local_1c;
  int local_18;
  uint local_14;

  local_18 = 0;
  local_14 = (uint)(*(int *)(*(int *)param_1[4] + 0x40) != 0);
  if (param_2 == 0) {
    if (local_14 == 0) {
      local_1c = FUN_000216a8(*param_1);
      if ((local_1c < 0) || (iVar1 = FUN_00072882(param_1[4],0,param_3,0,local_1c), iVar1 < 1)) {
        return 0;
      }
    }
    else {
      iVar1 = (**(code **)(*(int *)param_1[4] + 0x40))(param_1[4],0,param_3,param_1);
      if (iVar1 < 1) {
        return 0;
      }
    }
  }
  else {
    FUN_00040c02(auStack_34);
    iVar1 = FUN_00040f42(auStack_34,param_1);
    if (iVar1 == 0) {
      return 0;
    }
    if (local_14 == 0) {
      local_18 = FUN_00040e9c(auStack_34,auStack_78,&local_38);
    }
    else {
      local_18 = (**(code **)(*local_24 + 0x40))(local_24,param_2,param_3,auStack_34);
    }
    FUN_0004113e(auStack_34);
    if ((local_14 != 0) || (local_18 == 0)) {
      return local_18;
    }
    iVar1 = FUN_00072882(param_1[4],param_2,param_3,auStack_78,local_38);
    if (iVar1 < 1) {
      return 0;
    }
  }
  return 1;
}
