// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：libusb_event_handling_ok
// 地址：0x1695c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4
libusb_event_handling_ok(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 == 0) {
    param_1 = DAT_000301f8;
  }
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x108));
  iVar1 = *(int *)(param_1 + 0x124);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x108));
  if (iVar1 == 0) {
    return 1;
  }
  FUN_00013230(0,4,"libusb_event_handling_ok","someone else is closing a device",param_4);
  return 0;
}
