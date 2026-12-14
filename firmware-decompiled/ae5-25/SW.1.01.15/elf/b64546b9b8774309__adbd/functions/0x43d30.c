// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002cc08、FUN_00043b4c、FUN_0003fc74、FUN_0003ffa8，根据条件分支处理，返回处理结果。
// 名称：FUN_00043d30
// 地址：0x43d30
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00043d30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = FUN_0002cc08(param_2);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    piVar2 = (int *)FUN_00043b4c(param_1);
    if (piVar2 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      if (*piVar2 == 0) {
        iVar3 = FUN_0003fc74();
        *piVar2 = iVar3;
        if (*piVar2 == 0) {
          return 0;
        }
      }
      uVar4 = FUN_0003ffa8(*piVar2,iVar1);
    }
  }
  return uVar4;
}
