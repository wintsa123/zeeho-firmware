// 功能：析构 IUsbManager 对象。
// 名称：~IUsbManager
// 地址：0x2a782
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::IUsbManager::~IUsbManager() */

IUsbManager * __thiscall usb::IUsbManager::~IUsbManager(IUsbManager *this)

{
  ~IUsbManager(this);
  operator_delete(this,0xc);
  return this;
}
