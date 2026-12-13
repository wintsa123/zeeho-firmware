// 功能：功能未能确认；可见对 mutex_unlock 的调用。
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
