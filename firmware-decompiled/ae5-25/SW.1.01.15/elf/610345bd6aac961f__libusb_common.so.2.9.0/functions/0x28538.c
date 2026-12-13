// 功能：通过过程链接表转发对 usb::IUsbManager::~IUsbManager 的调用。
// 名称：~IUsbManager
// 地址：0x28538
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall usb::IUsbManager::~IUsbManager(IUsbManager *this)

{
  ~IUsbManager(this);
  return;
}
