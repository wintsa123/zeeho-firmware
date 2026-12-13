// 功能：通过过程链接表转发对 usb::UsbInterface::~UsbInterface 的调用。
// 名称：~UsbInterface
// 地址：0x282b8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall usb::UsbInterface::~UsbInterface(UsbInterface *this)

{
  ~UsbInterface(this);
  return;
}
