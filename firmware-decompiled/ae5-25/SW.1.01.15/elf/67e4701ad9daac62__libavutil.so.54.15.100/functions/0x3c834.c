// 功能：功能未能确认；可见对 av_fifo_freep、pthread_cond_destroy 的调用。
// 名称：av_thread_message_queue_free
// 地址：0x3c834
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_thread_message_queue_free(int *param_1)

{
  if (*param_1 == 0) {
    return;
  }
  av_fifo_freep();
  pthread_cond_destroy((pthread_cond_t *)(*param_1 + 0x20));
  pthread_mutex_destroy((pthread_mutex_t *)(*param_1 + 4));
  av_freep(param_1);
  return;
}
