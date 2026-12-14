// 功能：实现 RtbQueueFree：清理、释放相关资源或注销对象；调用 RtbEmptyQueue、pthread_mutex_destroy、free，根据条件分支处理，读写参数对象字段。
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
