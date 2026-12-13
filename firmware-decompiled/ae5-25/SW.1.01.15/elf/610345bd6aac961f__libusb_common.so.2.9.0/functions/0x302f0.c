// 功能：UsbDeviceNotifierWapper：处理 Event 事件。
// 名称：onEvent
// 地址：0x302f0
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbDeviceNotifierWapper::onEvent(unsigned int, int) */

void __thiscall
usb::UsbDeviceNotifierWapper::onEvent(UsbDeviceNotifierWapper *this,uint param_1,int param_2)

{
  onEvent((uint)(this + *(int *)(*(int *)this + -0x18)),param_1);
  return;
}
