// 功能：FUSE flock 加锁：若内核关闭远程 flock 则退回本地 locks_lock_inode_wait，否则标记 flock 标志并交给 fuse_setlk 发送锁请求。
// 名称：fuse_file_flock
// 地址：0xc04e4f50
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_file_flock(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((int)((uint)*(byte *)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 600) + 0xb3) <<
           0x1e) < 0) {
    locks_lock_inode_wait(*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x28));
    return;
  }
  *(byte *)(*(int *)(param_1 + 0x78) + 0x44) = *(byte *)(*(int *)(param_1 + 0x78) + 0x44) | 1;
  fuse_setlk(param_1,param_3);
  return;
}
