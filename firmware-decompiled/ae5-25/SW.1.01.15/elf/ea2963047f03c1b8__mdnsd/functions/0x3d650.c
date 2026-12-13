// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_0003d650
// 地址：0x3d650
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d650(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar4;

  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    uVar4 = (uint)*(byte *)(param_1 + 8);
    puVar3 = &DAT_00084e90;
  }
  else if (iVar2 == 1) {
    uVar4 = (uint)*(byte *)(param_1 + 8);
    puVar3 = &DAT_00084e78;
  }
  else {
    if (iVar2 != 2) goto LAB_0003d662;
    uVar4 = (uint)*(byte *)(param_1 + 8);
    puVar3 = &DAT_00084e84;
  }
  if (*(int *)(puVar3 + uVar4 * 4) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(puVar3 + uVar4 * 4) + 0x10);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return 0xfffefffc;
    }
                    /* WARNING: Could not recover jumptable at 0x0003d690. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
LAB_0003d662:
  FUN_0003cd9c(0,"AlgVerify: ERROR!! func is NULL");
  return 0xfffefffc;
}
