// 功能：释放 pipe_inode_info 的互斥锁：pipe->mutex 存在时调用 mutex_unlock，用于 pipe 读写的加锁配对。
// 名称：pipe_unlock
// 地址：0xc04974fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void pipe_unlock(int param_1)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  mutex_unlock();
  return;
}
