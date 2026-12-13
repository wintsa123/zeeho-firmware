// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：vfs_cancel_lock
// 地址：0xc04be7dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfs_cancel_lock(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14) + 0x44);
  if ((UNRECOVERED_JUMPTABLE == (code *)0x0) ||
     (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x5c) + 0x34) << 4 < 0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc04be7f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,0x405,param_2);
  return uVar1;
}
