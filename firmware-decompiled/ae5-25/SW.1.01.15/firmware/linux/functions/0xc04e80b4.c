// 功能：功能未能确认；FUSE的加锁路径（fuse_lock_inode），调用 mutex_lock。
// 名称：fuse_lock_inode
// 地址：0xc04e80b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_lock_inode(int param_1)

{
  if (*(char *)(*(int *)(*(int *)(param_1 + 0x1c) + 600) + 0xb0) < '\0') {
    return 0;
  }
  mutex_lock(param_1 + 0x188);
  return 1;
}
