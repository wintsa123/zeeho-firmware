// 功能：加锁管道互斥量：若 pipe 带有锁（inode 关联）则 mutex_lock，用于读写/ioctl 资源同步
// 名称：pipe_lock
// 地址：0xc0497488
// 组件：Linux
// 反编译器：Ghidra 12.2

void pipe_lock(int param_1)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    return;
  }
  mutex_lock();
  return;
}
