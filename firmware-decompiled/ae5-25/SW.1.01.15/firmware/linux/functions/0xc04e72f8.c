// 功能：功能未能确认；可见对 truncate_inode_pages_final、clear_inode 的调用。
// 名称：fuse_evict_inode
// 地址：0xc04e72f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_evict_inode(int param_1)

{
  truncate_inode_pages_final(param_1 + 0xc4);
  clear_inode(param_1);
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x34) << 1 < 0) {
    fuse_queue_forget(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 600),
                      *(undefined4 *)(param_1 + 0x138),*(undefined4 *)(param_1 + 0x128),
                      *(undefined4 *)(param_1 + 300),*(undefined4 *)(param_1 + 0x130),
                      *(undefined4 *)(param_1 + 0x134));
    *(undefined4 *)(param_1 + 0x138) = 0;
    return;
  }
  return;
}
