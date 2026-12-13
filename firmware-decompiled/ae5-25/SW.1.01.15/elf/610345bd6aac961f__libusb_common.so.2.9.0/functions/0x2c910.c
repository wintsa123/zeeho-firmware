// 功能：析构 BpUsbManager 对象。
// 名称：~BpUsbManager
// 地址：0x2c910
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::BpUsbManager::~BpUsbManager() */

void __thiscall usb::BpUsbManager::~BpUsbManager(BpUsbManager *this)

{
  ~BpUsbManager(this + *(int *)(*(int *)this + -0xc));
  return;
}
