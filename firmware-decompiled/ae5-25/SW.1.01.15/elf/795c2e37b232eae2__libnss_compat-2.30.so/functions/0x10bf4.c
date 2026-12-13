// 功能：通过过程链接表转发对 __pthread_mutex_lock 的调用。
// 名称：__pthread_mutex_lock
// 地址：0x10bf4
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

void __pthread_mutex_lock(void)

{
  __pthread_mutex_lock();
  return;
}
