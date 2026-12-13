// 功能：通过表中偏移 0x28 处的函数指针转发调用。
// 名称：configUsbEnumerateScheme
// 地址：0x140bc
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::configUsbEnumerateScheme(bool) */

void usb::UsbManager::configUsbEnumerateScheme(bool param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000140c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00026140 + 0x28))();
  return;
}
