// 功能：功能未能确认；检查 bVar1 与掩码 4 按位与的结果是否为零。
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
