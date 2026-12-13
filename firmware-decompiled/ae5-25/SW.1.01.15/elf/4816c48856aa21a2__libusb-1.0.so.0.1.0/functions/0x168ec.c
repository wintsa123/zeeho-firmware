// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0xb8 处的操作。
// 名称：libusb_lock_events
// 地址：0x168ec
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_lock_events(int param_1)

{
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xa0));
  *(undefined4 *)(param_1 + 0xb8) = 1;
  return;
}
