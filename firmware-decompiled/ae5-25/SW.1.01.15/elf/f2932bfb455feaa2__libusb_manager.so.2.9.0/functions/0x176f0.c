// 功能：SPUsbManagerCallbackWapper：处理 Event 事件。
// 名称：onEvent
// 地址：0x176f0
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerCallbackWapper::onEvent(unsigned int, int) */

void __thiscall
sp_usb::SPUsbManagerCallbackWapper::onEvent
          (SPUsbManagerCallbackWapper *this,uint param_1,int param_2)

{
  onEvent(this + *(int *)(*(int *)this + -0x10),param_1,param_2);
  return;
}
