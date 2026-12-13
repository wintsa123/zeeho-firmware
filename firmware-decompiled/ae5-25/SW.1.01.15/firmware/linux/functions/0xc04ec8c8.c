// 功能：功能未能确认；可见对 kfree、free_inode_nonrcu 的调用。
// 名称：debugfs_i_callback
// 地址：0xc04ec8c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_i_callback(int param_1)

{
  if ((*(ushort *)(param_1 + -0xa0) & 0xf000) == 0xa000) {
    kfree(*(undefined4 *)(param_1 + 0x70));
    free_inode_nonrcu(param_1 + -0xa0);
    return;
  }
  free_inode_nonrcu(param_1 + -0xa0);
  return;
}
