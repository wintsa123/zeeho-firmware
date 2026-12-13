// 功能：功能未能确认；可见对 inode_io_list_move_locked 的调用。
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
