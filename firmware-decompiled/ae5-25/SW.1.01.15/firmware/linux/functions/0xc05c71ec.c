// 功能：功能未能确认；USB 设备的移除路径（usb_remove_ep_devs），调用 device_unregister。
// 名称：usb_remove_ep_devs
// 地址：0xc05c71ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_remove_ep_devs(int param_1)

{
  if (*(int *)(param_1 + 0x24) != 0) {
    device_unregister(*(int *)(param_1 + 0x24) + 8);
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}
