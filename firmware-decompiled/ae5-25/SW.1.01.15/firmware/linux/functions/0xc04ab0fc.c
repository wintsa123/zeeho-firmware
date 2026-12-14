// 功能：将 inode 重新放到 wb 脏链表尾部：若 wb 的对应链表为空则直接调用 inode_io_list_move_locked 移入；否则比较 inode->dirtied_when(0x70) 与链表尾项的 dirtied_when，若 inode 更早则把其 dirtied_when 刷新为时间基准 0xffff8ad0，再移入 wb 链表尾。
// 名称：redirty_tail
// 地址：0xc04ab0fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void redirty_tail(int param_1,int param_2)

{
  if (param_2 + 0xc == *(int *)(param_2 + 0xc)) {
    inode_io_list_move_locked();
    return;
  }
  if (*(int *)(param_1 + 0x70) - *(int *)(*(int *)(param_2 + 0xc) + -0x10) < 0) {
    *(undefined4 *)(param_1 + 0x70) = 0xffff8ad0;
  }
  inode_io_list_move_locked();
  return;
}
