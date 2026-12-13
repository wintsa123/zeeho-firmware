// 功能：BnUsbDeviceNotifier：处理 Event 事件。
// 名称：onEvent
// 地址：0x2f390
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbDeviceNotifier::onEvent(unsigned int, int) */

void usb::BnUsbDeviceNotifier::onEvent(uint param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0002f396. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x10) + 8))();
  return;
}
