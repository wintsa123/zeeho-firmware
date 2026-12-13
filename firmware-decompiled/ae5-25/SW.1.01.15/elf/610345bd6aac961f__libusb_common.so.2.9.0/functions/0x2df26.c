// 功能：UsbManagerNotifierProxy：处理 Event 事件。
// 名称：onEvent
// 地址：0x2df26
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManagerNotifierProxy::onEvent(unsigned int, int) */

void __thiscall
usb::UsbManagerNotifierProxy::onEvent(UsbManagerNotifierProxy *this,uint param_1,int param_2)

{
  onEvent(this + *(int *)(*(int *)this + -0x10),param_1,param_2);
  return;
}
