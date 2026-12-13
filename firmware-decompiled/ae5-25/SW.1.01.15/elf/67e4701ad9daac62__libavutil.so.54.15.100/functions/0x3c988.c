// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：av_thread_message_queue_set_err_recv
// 地址：0x3c988
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

void av_thread_message_queue_set_err_recv(int param_1,undefined4 param_2)

{
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x54) = param_2;
  pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0x20));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  return;
}
