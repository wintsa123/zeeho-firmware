// 功能：在互斥锁保护下等待条件变量通知。
// 名称：av_thread_message_queue_recv
// 地址：0x3c8d8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_thread_message_queue_recv(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 1);
  pthread_mutex_lock(__mutex);
  if (param_1[0x15] == 0) {
    if (param_3 << 0x1f < 0) {
      uVar1 = av_fifo_size(*param_1);
      if (uVar1 < (uint)param_1[0x16]) {
        pthread_mutex_unlock(__mutex);
        return 0xfffffff5;
      }
    }
    else {
      do {
        uVar1 = av_fifo_size(*param_1);
        if ((uint)param_1[0x16] <= uVar1) break;
        pthread_cond_wait((pthread_cond_t *)(param_1 + 8),__mutex);
      } while (param_1[0x15] == 0);
    }
  }
  uVar1 = av_fifo_size(*param_1);
  if (uVar1 < (uint)param_1[0x16]) {
    uVar2 = param_1[0x15];
    pthread_mutex_unlock(__mutex);
    return uVar2;
  }
  av_fifo_generic_read(*param_1,param_2,param_1[0x16],0,param_4);
  pthread_cond_signal((pthread_cond_t *)(param_1 + 8));
  pthread_mutex_unlock(__mutex);
  return 0;
}
