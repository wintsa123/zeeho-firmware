// 功能：构造 UsbInterface 对象。
// 名称：UsbInterface
// 地址：0x2ca68
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbInterface::UsbInterface(unsigned int, unsigned int, unsigned int) */

UsbInterface * __thiscall
usb::UsbInterface::UsbInterface(UsbInterface *this,uint param_1,uint param_2,uint param_3)

{
  int iVar1;

  iVar1 = _FUN_0002ca9c;
  android::RefBase::RefBase((RefBase *)(this + 0x10));
  iVar1 = *(int *)(iVar1 + 0x2ca84 + FUN_0002ca9c);
  *(uint *)(this + 4) = param_1;
  *(uint *)(this + 8) = param_2;
  *(uint *)(this + 0xc) = param_3;
  *(int *)this = iVar1 + 0xc;
  *(int *)(this + 0x10) = iVar1 + 0x3c;
  return this;
}
