// 功能：通过过程链接表转发对 usb::BpUsbManager::~BpUsbManager 的调用。
// 名称：~BpUsbManager
// 地址：0x27f18
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall usb::BpUsbManager::~BpUsbManager(BpUsbManager *this)

{
  ~BpUsbManager(this);
  return;
}
