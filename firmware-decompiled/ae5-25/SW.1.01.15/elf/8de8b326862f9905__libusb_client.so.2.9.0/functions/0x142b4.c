// 功能：通过表中偏移 0x5c 处的函数指针转发调用。
// 名称：isAppleCarplaySupport
// 地址：0x142b4
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::isAppleCarplaySupport(unsigned int) */

void usb::UsbManager::isAppleCarplaySupport(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000142be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00026140 + 0x5c))();
  return;
}
