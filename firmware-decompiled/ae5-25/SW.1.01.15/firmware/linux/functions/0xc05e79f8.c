// 功能：功能未能确认；可见对 device_del、evdev_cleanup 的调用。
// 名称：evdev_disconnect
// 地址：0xc05e79f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void evdev_disconnect(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  device_del(iVar1 + 0x48);
  evdev_cleanup(iVar1);
  input_free_minor(*(uint *)(iVar1 + 0x148) & 0xfffff);
  input_unregister_handle(param_1);
  put_device(iVar1 + 0x48);
  return;
}
