// 功能：功能未能确认；可见函数指针操作。
// 名称：attach
// 地址：0x2e1f0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbHostNotifier::attach(android::sp<usb::UsbDeviceItf> const&) */

void usb::BnUsbHostNotifier::attach(sp *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0002e1f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined4 **)(param_1 + 0x10))();
  return;
}
