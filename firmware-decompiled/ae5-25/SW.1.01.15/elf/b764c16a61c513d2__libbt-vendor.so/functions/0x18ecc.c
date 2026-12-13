// 功能：功能未能确认；可见对 pthread_mutex_lock、pthread_mutex_unlock 的调用。
// 名称：RtbNodeIsLast
// 地址：0x18ecc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 RtbNodeIsLast(int param_1,int param_2)

{
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 0xc);
  pthread_mutex_lock(__mutex);
  if (*(int *)(param_1 + 4) == param_2) {
    pthread_mutex_unlock(__mutex);
    return 1;
  }
  pthread_mutex_unlock(__mutex);
  return 0;
}
