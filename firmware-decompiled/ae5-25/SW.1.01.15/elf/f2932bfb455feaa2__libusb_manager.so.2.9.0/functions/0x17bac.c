// 功能：析构 SPUsbHostCallbackWapper 对象。
// 名称：~SPUsbHostCallbackWapper
// 地址：0x17bac
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbHostCallbackWapper::~SPUsbHostCallbackWapper() */

SPUsbHostCallbackWapper * __thiscall
sp_usb::SPUsbHostCallbackWapper::~SPUsbHostCallbackWapper(SPUsbHostCallbackWapper *this)

{
  ~SPUsbHostCallbackWapper(this);
  operator_delete(this,0x28);
  return this;
}
