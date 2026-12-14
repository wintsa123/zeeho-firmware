// 功能：实现 attach：处理相关业务逻辑；调用 usb::BnUsbDeviceNotifier::attach，读写参数对象字段，返回处理结果。
// 名称：attach
// 地址：0x2f398
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbDeviceNotifier::attach(android::sp<usb::UsbDeviceItf> const&) */

void usb::BnUsbDeviceNotifier::attach(sp *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0002f39e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined4 **)(param_1 + 0x10))();
  return;
}
