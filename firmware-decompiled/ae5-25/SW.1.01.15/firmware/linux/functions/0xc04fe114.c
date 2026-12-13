// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：shm_split
// 地址：0xc04fe114
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shm_split(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;

  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x78) + 0xc);
  if ((iVar2 == 0) ||
     (UNRECOVERED_JUMPTABLE = *(code **)(iVar2 + 8), UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc04fe120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
