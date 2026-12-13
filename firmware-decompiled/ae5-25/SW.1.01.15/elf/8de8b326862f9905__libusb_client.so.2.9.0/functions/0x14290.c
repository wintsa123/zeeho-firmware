// 功能：通过表中偏移 0x58 处的函数指针转发调用。
// 名称：appleRoleSwitch
// 地址：0x14290
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::appleRoleSwitch(unsigned int) */

void usb::UsbManager::appleRoleSwitch(uint param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001429a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00026140 + 0x58))();
  return;
}
