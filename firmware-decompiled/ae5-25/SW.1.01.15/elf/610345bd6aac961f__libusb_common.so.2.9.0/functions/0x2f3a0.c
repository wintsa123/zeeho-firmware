// 功能：通过表中偏移 4 处的函数指针转发调用。
// 名称：detach
// 地址：0x2f3a0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbDeviceNotifier::detach(android::sp<usb::UsbDeviceItf> const&) */

void usb::BnUsbDeviceNotifier::detach(sp *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0002f3a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x10) + 4))();
  return;
}
