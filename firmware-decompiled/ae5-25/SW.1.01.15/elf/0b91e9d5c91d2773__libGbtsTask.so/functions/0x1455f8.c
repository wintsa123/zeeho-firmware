// 功能：将调用转交给 pthread_mutex_destroy。
// 名称：spp_fifo_mutex_destory
// 地址：0x1455f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00145626) */

void spp_fifo_mutex_destory(int param_1)

{
  pthread_mutex_destroy((pthread_mutex_t *)(SPP_STATE_MUTEX + param_1 * 0x18));
  return;
}
