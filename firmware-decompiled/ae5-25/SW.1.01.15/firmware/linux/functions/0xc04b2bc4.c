// 功能：功能未能确认；可见对 truncate_inode_pages_final、invalidate_inode_buffers 的调用。
// 名称：bdev_evict_inode
// 地址：0xc04b2bc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void bdev_evict_inode(int param_1)

{
  int iVar1;
  int *piVar2;

  truncate_inode_pages_final(param_1 + 0xc4);
  invalidate_inode_buffers(param_1);
  clear_inode(param_1);
  piVar2 = *(int **)(param_1 + -0x1c);
  iVar1 = *(int *)(param_1 + -0x20);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(int *)(param_1 + -0x20) = param_1 + -0x20;
  *(int *)(param_1 + -0x1c) = param_1 + -0x20;
  return;
}
