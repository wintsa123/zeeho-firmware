// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：vfs_fsync_range
// 地址：0xc04ae068
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
vfs_fsync_range(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14) + 0x3c);
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return 0xffffffea;
  }
  if ((param_7 == 0) && (iVar1 = **(int **)(param_1 + 0x8c), *(int *)(iVar1 + 0x60) << 0x14 < 0)) {
    *(uint *)(iVar1 + 0x60) = *(uint *)(iVar1 + 0x60) & 0xfffff7ff;
    __mark_inode_dirty(iVar1,1);
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14) + 0x3c);
  }
                    /* WARNING: Could not recover jumptable at 0xc04ae098. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(param_1,UNRECOVERED_JUMPTABLE,param_3,param_4);
  return uVar2;
}
