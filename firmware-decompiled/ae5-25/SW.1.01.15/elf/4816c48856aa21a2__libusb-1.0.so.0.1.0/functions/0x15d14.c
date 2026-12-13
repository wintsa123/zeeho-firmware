// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：FUN_00015d14
// 地址：0x15d14
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00015d14(int param_1)

{
  int *piVar1;
  int iVar2;
  pthread_mutex_t *__mutex;

  __mutex = (pthread_mutex_t *)(*(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x24) + 0x1c) + 0x7c);
  pthread_mutex_lock(__mutex);
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = *(int **)(param_1 + 8);
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  pthread_mutex_unlock(__mutex);
  return 0;
}
