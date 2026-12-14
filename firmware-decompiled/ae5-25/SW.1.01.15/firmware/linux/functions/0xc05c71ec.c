// 功能：注销端点的 sysfs 子设备并清空 ep->ep_dev。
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
