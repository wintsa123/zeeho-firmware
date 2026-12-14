// 功能：实现 RtbTopQueue：处理相关业务逻辑；调用 pthread_mutex_lock、RtbQueueIsEmpty、pthread_mutex_unlock，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：RtbTopQueue
// 地址：0x18f28
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 RtbTopQueue(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(param_1 + 3);
  pthread_mutex_lock(__mutex);
  iVar1 = RtbQueueIsEmpty(param_1);
  if (iVar1 == 0) {
    uVar2 = *param_1;
    pthread_mutex_unlock(__mutex);
    return uVar2;
  }
  pthread_mutex_unlock(__mutex);
  return 0;
}
