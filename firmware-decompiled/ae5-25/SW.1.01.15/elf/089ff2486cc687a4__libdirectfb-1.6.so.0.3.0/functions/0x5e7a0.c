// 功能：调用 pthread_mutex_lock 获取互斥锁；调用 pthread_mutex_unlock 释放互斥锁。
// 名称：stack_containers_attach_device
// 地址：0x5e7a0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void stack_containers_attach_device(undefined4 param_1)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000c0f04);
  for (iVar1 = DAT_000c0f1c; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    FUN_0005e724(param_1,*(undefined4 *)(iVar1 + 0xc));
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000c0f04);
  return;
}
