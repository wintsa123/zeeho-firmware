// 功能：功能未能确认；可见对 truncate_inode_pages_final、clear_inode 的调用。
// 名称：proc_evict_inode
// 地址：0xc04c3b40
// 组件：Linux
// 反编译器：Ghidra 12.2

void proc_evict_inode(int param_1)

{
  truncate_inode_pages_final(param_1 + 0xc4);
  clear_inode(param_1);
  put_pid(*(undefined4 *)(param_1 + -0x28));
  if (*(int *)(param_1 + -0x1c) != 0) {
    pde_put();
  }
  if (*(int *)(param_1 + -0x18) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + -0x18) = 0;
  proc_sys_evict_inode(param_1);
  return;
}
