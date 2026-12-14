// 功能：实现 RtbNodeIsLast：检查条件或比较数据并返回判断结果；调用 pthread_mutex_lock、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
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
