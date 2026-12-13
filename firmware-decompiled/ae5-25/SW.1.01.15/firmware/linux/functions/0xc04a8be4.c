// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：vfs_listxattr
// 地址：0xc04a8be4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vfs_listxattr(int param_1)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*(int *)(param_1 + 0x28) + 0x18) + 0x3c);
  if ((UNRECOVERED_JUMPTABLE == (code *)0x0) ||
     (-1 < (int)((uint)*(ushort *)(*(int *)(param_1 + 0x28) + 2) << 0x1c))) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc04a8bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*UNRECOVERED_JUMPTABLE)();
  return uVar1;
}
