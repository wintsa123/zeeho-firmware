// 功能：通过表中偏移 0x7c 处的函数指针转发调用。
// 名称：usbDeviceIsActived
// 地址：0x143c8
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::usbDeviceIsActived(unsigned int) */

void usb::UsbManager::usbDeviceIsActived(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000143d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00026140 + 0x7c))();
  return;
}
