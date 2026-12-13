// 功能：通过表中偏移 0x40 处的函数指针转发调用。
// 名称：configAoaEnable
// 地址：0x14194
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::configAoaEnable(bool) */

void usb::UsbManager::configAoaEnable(bool param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001419e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00026140 + 0x40))();
  return;
}
