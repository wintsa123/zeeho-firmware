// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：kernfs_sop_remount_fs
// 地址：0xc04cbd58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_sop_remount_fs(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *UNRECOVERED_JUMPTABLE;

  puVar2 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 600) + 4) + 0x24);
  if ((puVar2 == (undefined4 *)0x0) ||
     (UNRECOVERED_JUMPTABLE = (code *)*puVar2, UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc04cbd66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
