// 功能：把 inode 从其 wb 的 io 链表移除：调用 inode_to_wb_and_lock_list(inode) 取得 wb/list_lock，解链 inode+0x80 的 i_io_list 节点并重置为自环，然后 wb_io_lists_depopulated 更新 wb 链表空/非空状态与计数。
// 名称：inode_io_list_del
// 地址：0xc04abbf8
// 组件：Linux
// 反编译器：Ghidra 12.2

void inode_io_list_del(int param_1)

{
  int iVar1;
  int *piVar2;

  inode_to_wb_and_lock_list();
  piVar2 = *(int **)(param_1 + 0x84);
  iVar1 = *(int *)(param_1 + 0x80);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(int *)(param_1 + 0x80) = param_1 + 0x80;
  *(int *)(param_1 + 0x84) = param_1 + 0x80;
  wb_io_lists_depopulated();
  return;
}
