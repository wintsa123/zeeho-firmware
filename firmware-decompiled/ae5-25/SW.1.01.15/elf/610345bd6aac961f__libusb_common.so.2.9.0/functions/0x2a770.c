// 功能：析构 IUsbManager 对象。
// 名称：~IUsbManager
// 地址：0x2a770
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to usb::IUsbManager::~IUsbManager() */

void __thiscall usb::IUsbManager::~IUsbManager(IUsbManager *this)

{
  ~IUsbManager(this + *(int *)(*(int *)this + -0xc));
  return;
}
