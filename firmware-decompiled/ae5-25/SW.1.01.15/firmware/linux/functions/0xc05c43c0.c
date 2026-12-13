// 功能：功能未能确认；USB 设备的解绑路径（usb_forced_unbind_intf），调用 usb_driver_release_interface。
// 名称：usb_forced_unbind_intf
// 地址：0xc05c43c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_forced_unbind_intf(int param_1)

{
  usb_driver_release_interface(*(int *)(param_1 + 100) + -0x30,param_1);
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) | 0x20;
  return;
}
