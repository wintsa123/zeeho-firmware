// 功能：析构 UsbInterface 对象。
// 名称：~UsbInterface
// 地址：0x2cb00
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002caae) */
/* WARNING: Removing unreachable block (ram,0x0002cab4) */
/* usb::UsbInterface::~UsbInterface() */

UsbInterface * __thiscall usb::UsbInterface::~UsbInterface(UsbInterface *this)

{
  *(undefined4 *)this = 0x45814;
  *(undefined4 *)(this + 0x10) = 0x45844;
  *(undefined ***)this = &PTR___cxa_pure_virtual_000456dc;
  *(undefined **)(this + 0x10) = &DAT_0004570c;
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return this;
}
