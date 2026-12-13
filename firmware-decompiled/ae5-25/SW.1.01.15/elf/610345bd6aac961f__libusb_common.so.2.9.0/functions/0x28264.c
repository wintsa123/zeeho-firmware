// 功能：通过过程链接表转发对 usb::UsbDeviceNotifierWapper::~UsbDeviceNotifierWapper 的调用。
// 名称：~UsbDeviceNotifierWapper
// 地址：0x28264
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall
usb::UsbDeviceNotifierWapper::~UsbDeviceNotifierWapper(UsbDeviceNotifierWapper *this)

{
  ~UsbDeviceNotifierWapper(this);
  return;
}
