// 功能：从超级块 inode hash 表移除 inode：持 s_inode_hash_lock 调用 hlist_del_init 摘除 i_hash。
// 名称：__remove_inode_hash
// 地址：0xc04a21a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __remove_inode_hash(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x7c);
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)(param_1 + 0x78);
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  return;
}
