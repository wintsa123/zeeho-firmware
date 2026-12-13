// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：libusb_unlock_event_waiters
// 地址：0x16ad0
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_unlock_event_waiters(int param_1)

{
  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc0));
  return;
}
