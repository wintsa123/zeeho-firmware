// 功能：通过表中偏移 0xa4 处的函数指针转发调用。
// 名称：getUsbCertificationSetting
// 地址：0x1455c
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::getUsbCertificationSetting() */

void usb::UsbManager::getUsbCertificationSetting(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014568. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_00026140 + 0xa4))();
  return;
}
