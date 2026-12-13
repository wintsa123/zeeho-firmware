// 功能：通过表中偏移 0x44 处的函数指针转发调用。
// 名称：configAppleFunction
// 地址：0x141b8
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::configAppleFunction(unsigned int) */

void usb::UsbManager::configAppleFunction(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000141c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00026140 + 0x44))();
  return;
}
