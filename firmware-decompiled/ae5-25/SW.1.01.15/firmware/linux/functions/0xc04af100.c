// 功能：nsfs inode 回收：取 inode->i_private(inode+0x120) 的命名空间对象，先 clear_inode 清理通用 inode，再调用 ns_ops->put(ns)(ops+0xc) 递减/释放命名空间引用。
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
