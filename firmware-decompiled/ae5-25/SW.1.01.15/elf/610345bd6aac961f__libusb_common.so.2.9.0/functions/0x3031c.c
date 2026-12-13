// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：detach
// 地址：0x3031c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbDeviceNotifierWapper::detach(android::sp<usb::UsbDeviceItf> const&) */

void usb::UsbDeviceNotifierWapper::detach(sp *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00030322. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x18))();
  return;
}
