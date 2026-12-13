// 功能：析构 BnUsbManager 对象。
// 名称：~BnUsbManager
// 地址：0x2c82e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::BnUsbManager::~BnUsbManager() */

void __thiscall usb::BnUsbManager::~BnUsbManager(BnUsbManager *this)

{
  ~BnUsbManager(this + *(int *)(*(int *)this + -0xc));
  return;
}
