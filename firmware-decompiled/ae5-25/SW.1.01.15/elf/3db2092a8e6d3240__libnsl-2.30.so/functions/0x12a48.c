// 功能：通过过程链接表转发对 __pthread_mutex_unlock 的调用。
// 名称：__pthread_mutex_unlock
// 地址：0x12a48
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void __pthread_mutex_unlock(void)

{
  __pthread_mutex_unlock();
  return;
}
