// 功能：析构 SPUsbHostCallbackWapper 对象。
// 名称：~SPUsbHostCallbackWapper
// 地址：0x17bd2
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbHostCallbackWapper::~SPUsbHostCallbackWapper() */

void __thiscall
sp_usb::SPUsbHostCallbackWapper::~SPUsbHostCallbackWapper(SPUsbHostCallbackWapper *this)

{
  ~SPUsbHostCallbackWapper(this + *(int *)(*(int *)this + -0x1c));
  return;
}
