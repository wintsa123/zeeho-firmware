// 功能：功能未能确认；可见对 mutex_lock、device_release_driver 的调用。
// 名称：device_reprobe
// 地址：0xc0584d2c
// 组件：Linux
// 反编译器：Ghidra 12.2

void device_reprobe(int *param_1)

{
  if (param_1[0x11] != 0) {
    if (*param_1 != 0) {
      mutex_lock(*param_1 + 0x34);
    }
    device_release_driver(param_1);
    if (*param_1 != 0) {
      mutex_unlock(*param_1 + 0x34);
    }
  }
  bus_rescan_devices_helper(param_1,0);
  return;
}
