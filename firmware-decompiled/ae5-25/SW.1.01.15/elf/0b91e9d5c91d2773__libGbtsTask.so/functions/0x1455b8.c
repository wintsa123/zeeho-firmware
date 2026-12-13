// 功能：将调用转交给 pthread_mutex_init。
// 名称：spp_fifo_mutex_init
// 地址：0x1455b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001455e8) */

void spp_fifo_mutex_init(int param_1)

{
  pthread_mutex_init((pthread_mutex_t *)(SPP_STATE_MUTEX + param_1 * 0x18),
                     (pthread_mutexattr_t *)0x0);
  return;
}
