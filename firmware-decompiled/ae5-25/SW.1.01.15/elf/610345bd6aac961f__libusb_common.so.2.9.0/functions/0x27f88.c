// 功能：通过过程链接表转发对 usb::UsbDevice::~UsbDevice 的调用。
// 名称：~UsbDevice
// 地址：0x27f88
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall usb::UsbDevice::~UsbDevice(UsbDevice *this)

{
  ~UsbDevice(this);
  return;
}
