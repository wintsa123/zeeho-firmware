// 功能：通过表中偏移 0x48 处的函数指针转发调用。
// 名称：configUsbFunction
// 地址：0x141dc
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::configUsbFunction(usb::usb_function_type) */

void usb::UsbManager::configUsbFunction(void)

{
                    /* WARNING: Could not recover jumptable at 0x000141e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00026140 + 0x48))();
  return;
}
