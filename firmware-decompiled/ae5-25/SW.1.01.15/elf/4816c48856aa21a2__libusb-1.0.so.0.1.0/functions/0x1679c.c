// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、FUN_000166a8、FUN_00013230，使用字符串 "usbi_handle_transfer_cancellation"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001679c
// 地址：0x1679c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001679c(int param_1)

{
  byte bVar1;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x24) + 0x1c) + 0x7c);
  pthread_mutex_lock(__mutex);
  bVar1 = *(byte *)(param_1 + 0x25);
  pthread_mutex_unlock(__mutex);
  if ((bVar1 & 4) == 0) {
    FUN_000166a8(param_1,3);
    return;
  }
  FUN_00013230(0,4,"usbi_handle_transfer_cancellation","detected timeout cancellation");
  FUN_000166a8(param_1,2);
  return;
}
