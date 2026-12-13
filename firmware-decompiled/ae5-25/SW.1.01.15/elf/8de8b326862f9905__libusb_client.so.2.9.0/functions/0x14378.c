// 功能：通过表中偏移 0x74 处的函数指针转发调用。
// 名称：getUsbDeviceCount
// 地址：0x14378
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::getUsbDeviceCount() */

void usb::UsbManager::getUsbDeviceCount(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014382. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00026140 + 0x74))();
  return;
}
