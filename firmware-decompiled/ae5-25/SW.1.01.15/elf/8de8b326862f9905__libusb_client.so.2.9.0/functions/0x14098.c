// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：shutdown
// 地址：0x14098
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::shutdown() */

void usb::UsbManager::shutdown(void)

{
                    /* WARNING: Could not recover jumptable at 0x000140a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00026140 + 0x14))();
  return;
}
