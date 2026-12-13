// 功能：析构 UsbConfig 对象。
// 名称：~UsbConfig
// 地址：0x2cc1e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::UsbConfig::~UsbConfig() */

void __thiscall usb::UsbConfig::~UsbConfig(UsbConfig *this)

{
  ~UsbConfig(this + *(int *)(*(int *)this + -0xc));
  return;
}
