// 功能：构造 IUsbManager 对象。
// 名称：IUsbManager
// 地址：0x2a620
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::IUsbManager::IUsbManager() */

IUsbManager * __thiscall usb::IUsbManager::IUsbManager(IUsbManager *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x452fc;
  *(undefined4 *)(this + 4) = 0x453c0;
  return this;
}
