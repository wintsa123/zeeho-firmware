// 功能：析构 UsbManagerNotifierWapper 对象。
// 名称：~UsbManagerNotifierWapper
// 地址：0x2e08a
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbManagerNotifierWapper::~UsbManagerNotifierWapper() */

void __thiscall
usb::UsbManagerNotifierWapper::~UsbManagerNotifierWapper(UsbManagerNotifierWapper *this)

{
  ~UsbManagerNotifierWapper(this + *(int *)(*(int *)this + -0x14));
  return;
}
