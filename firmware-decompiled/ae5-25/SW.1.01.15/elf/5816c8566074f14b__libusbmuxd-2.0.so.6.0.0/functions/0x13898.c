// 功能：功能未能确认；可见对 free 的调用。
// 名称：usbmuxd_device_list_free
// 地址：0x13898
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 usbmuxd_device_list_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  free((void *)*param_1);
  return 0;
}
