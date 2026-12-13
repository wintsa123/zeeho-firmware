// 功能：功能未能确认；可见对 usb_notify_remove_device、usb_set_configuration 的调用。
// 名称：generic_disconnect
// 地址：0xc05ca574
// 组件：Linux
// 反编译器：Ghidra 12.2

void generic_disconnect(int param_1)

{
  usb_notify_remove_device();
  if (*(int *)(param_1 + 0x1c4) == 0) {
    return;
  }
  usb_set_configuration(param_1,0xffffffff);
  return;
}
