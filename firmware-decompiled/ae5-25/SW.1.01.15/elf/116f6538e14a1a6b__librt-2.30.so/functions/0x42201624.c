// 功能：通过过程链接表转发对 __pthread_barrier_init 的调用。
// 名称：__pthread_barrier_init
// 地址：0x42201624
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void __pthread_barrier_init(void)

{
  __pthread_barrier_init();
  return;
}
