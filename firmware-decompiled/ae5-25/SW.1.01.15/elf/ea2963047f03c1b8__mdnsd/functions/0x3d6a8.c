// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c，使用字符串 "AlgEncode: ERROR!! func is NULL"，并访问全局量 DAT_00084e90，根据条件分支处理。
// 名称：FUN_0003d6a8
// 地址：0x3d6a8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d6a8(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  code *UNRECOVERED_JUMPTABLE;

  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar2 = (uint)*(byte *)(param_1 + 8);
    puVar4 = &DAT_00084e90;
  }
  else if (iVar3 == 1) {
    uVar2 = (uint)*(byte *)(param_1 + 8);
    puVar4 = &DAT_00084e78;
  }
  else {
    if (iVar3 != 2) goto LAB_0003d6b8;
    uVar2 = (uint)*(byte *)(param_1 + 8);
    puVar4 = &DAT_00084e84;
  }
  if (*(int *)(puVar4 + uVar2 * 4) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(puVar4 + uVar2 * 4) + 0x14);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return 0;
    }
                    /* WARNING: Could not recover jumptable at 0x0003d6e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
LAB_0003d6b8:
  FUN_0003cd9c(0,"AlgEncode: ERROR!! func is NULL");
  return 0;
}
