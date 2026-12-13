// 功能：功能未能确认；可见对 mutex_lock 的调用。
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
