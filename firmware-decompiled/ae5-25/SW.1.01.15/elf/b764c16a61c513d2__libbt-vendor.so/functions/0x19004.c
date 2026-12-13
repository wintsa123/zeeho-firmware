// 功能：功能未能确认；可见对 RtbEmptyQueue、pthread_mutex_destroy 的调用。
// 名称：RtbQueueFree
// 地址：0x19004
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void RtbQueueFree(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  RtbEmptyQueue();
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0xc));
  free(param_1);
  return;
}
