// 功能：BnUsbManagerNotifier：处理 Event 事件。
// 名称：onEvent
// 地址：0x2d2b8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManagerNotifier::onEvent(unsigned int, int) */

void usb::BnUsbManagerNotifier::onEvent(uint param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0002d2be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)**(undefined4 **)(param_1 + 0x10))();
  return;
}
