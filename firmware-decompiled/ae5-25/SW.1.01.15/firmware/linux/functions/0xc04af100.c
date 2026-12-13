// 功能：功能未能确认；可见对 clear_inode 的调用。
// 名称：nsfs_evict
// 地址：0xc04af100
// 组件：Linux
// 反编译器：Ghidra 12.2

void nsfs_evict(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x120);
  clear_inode();
                    /* WARNING: Could not recover jumptable at 0xc04af114. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(iVar1 + 4) + 0xc))(iVar1);
  return;
}
