// 功能：通过表中偏移 0x90 处的函数指针转发调用。
// 名称：getUsbBcMode
// 地址：0x14494
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::getUsbBcMode(unsigned int) */

void usb::UsbManager::getUsbBcMode(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000144a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00026140 + 0x90))();
  return;
}
