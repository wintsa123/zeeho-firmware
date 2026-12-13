// 功能：功能未能确认；可见调用方 usbmuxd_get_device_list。
// 名称：FUN_00011994
// 地址：0x11994
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

void FUN_00011994(void)

{
  (*(code *)&LAB_00011588)("/var/run/usbmuxd");
  return;
}
