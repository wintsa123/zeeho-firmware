// 功能：实现 thunk_FUN_0001b3f0：处理相关业务逻辑；调用 pthread_mutex_lock、FUN_0001acc0、pthread_mutex_unlock，操作全局量 DAT_00030268，包含循环遍历。
// 名称：thunk_FUN_0001b3f0
// 地址：0x18268
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void thunk_FUN_0001b3f0(void)

{
  int iVar1;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_00030268);
  do {
    iVar1 = FUN_0001acc0();
  } while (iVar1 == 0);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00030268);
  return;
}
