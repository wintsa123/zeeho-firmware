// 功能：析构 UsbConfig 对象。
// 名称：~UsbConfig
// 地址：0x2cc0a
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbConfig::~UsbConfig() */

UsbConfig * __thiscall usb::UsbConfig::~UsbConfig(UsbConfig *this)

{
  ~UsbConfig(this);
  operator_delete(this,0x10);
  return this;
}
