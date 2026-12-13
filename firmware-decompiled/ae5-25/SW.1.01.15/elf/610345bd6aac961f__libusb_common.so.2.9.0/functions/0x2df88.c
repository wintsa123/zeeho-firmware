// 功能：UsbManagerNotifierWapper：处理 Event 事件。
// 名称：onEvent
// 地址：0x2df88
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManagerNotifierWapper::onEvent(unsigned int, int) */

void __thiscall
usb::UsbManagerNotifierWapper::onEvent(UsbManagerNotifierWapper *this,uint param_1,int param_2)

{
  onEvent((uint)(this + *(int *)(*(int *)this + -0x10)),param_1);
  return;
}
