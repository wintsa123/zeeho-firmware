// 功能：实现 av_thread_message_queue_free：输出日志或调试信息；调用 av_fifo_freep、pthread_cond_destroy、pthread_mutex_destroy、av_freep，根据条件分支处理，读写参数对象字段。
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
