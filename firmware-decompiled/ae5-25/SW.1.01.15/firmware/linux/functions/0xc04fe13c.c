// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：shm_fallocate
// 地址：0xc04fe13c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shm_fallocate(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x78) + 8) + 0x14) + 100);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffa1;
  }
                    /* WARNING: Could not recover jumptable at 0xc04fe14c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
