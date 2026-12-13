// 功能：功能未能确认；可见对 printk、driver_unregister 的调用。
// 名称：usb_deregister_device_driver
// 地址：0xc0614e90
// 组件：Linux
// 反编译器：Ghidra 12.2

void usb_deregister_device_driver(undefined4 *param_1)

{
  printk(&DAT_c077242c,"usbcore",*param_1);
  driver_unregister(param_1 + 5);
  return;
}
