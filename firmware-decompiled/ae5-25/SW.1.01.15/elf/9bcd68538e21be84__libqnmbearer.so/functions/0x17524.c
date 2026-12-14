// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012f78、FUN_000172c4、FUN_00013078、FUN_000172a0、FUN_000130e2，根据条件分支处理。
// 名称：FUN_00017524
// 地址：0x17524
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_00017524(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int local_14;

  local_14 = param_2;
  if (param_2 == 0) {
    if (param_3 == 1) {
      uVar3 = param_4[1];
      local_14 = *(int *)param_4[2];
      FUN_00012f78();
      FUN_000172c4(param_1,uVar3,&local_14);
    }
    else {
      if (param_3 != 2) {
        if (param_3 == 0) {
          uVar3 = param_4[1];
          FUN_00013078(&local_14,param_4[2],0,param_4,param_1);
          FUN_000172a0(param_1,uVar3,&local_14);
          FUN_000130e2(&local_14);
          return;
        }
        return;
      }
      uVar3 = param_4[1];
      local_14 = *(int *)param_4[2];
      FUN_00012f78();
      FUN_000172e8(param_1,uVar3,&local_14);
    }
    FUN_00012fc4(&local_14);
  }
  else if (param_2 == 0xc) {
    puVar2 = (undefined4 *)*param_4;
    if (((param_3 == 1) || (param_3 == 2)) && (*(int *)param_4[1] == 1)) {
      uVar3 = FUN_00016114();
      *puVar2 = uVar3;
    }
    else {
      *puVar2 = 0xffffffff;
    }
  }
  else if (param_2 == 10) {
    puVar2 = (undefined4 *)*param_4;
    piVar1 = (int *)param_4[1];
    if ((*piVar1 == 0x172a1) && (piVar1[1] == 0)) {
      *puVar2 = 0;
    }
    if (*piVar1 == 0x172c5) {
      if (piVar1[1] != 0) {
        return;
      }
      *puVar2 = 1;
    }
    if ((*piVar1 == 0x172e9) && (piVar1[1] == 0)) {
      *puVar2 = 2;
    }
  }
  return;
}
