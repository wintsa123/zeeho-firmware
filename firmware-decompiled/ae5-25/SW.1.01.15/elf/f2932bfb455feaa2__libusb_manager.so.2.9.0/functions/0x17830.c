// 功能：析构 SPUsbConfigImpl 对象。
// 名称：~SPUsbConfigImpl
// 地址：0x17830
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbConfigImpl::~SPUsbConfigImpl() */

void __thiscall sp_usb::SPUsbConfigImpl::~SPUsbConfigImpl(SPUsbConfigImpl *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x10)) = in_r1[1];
  return;
}
