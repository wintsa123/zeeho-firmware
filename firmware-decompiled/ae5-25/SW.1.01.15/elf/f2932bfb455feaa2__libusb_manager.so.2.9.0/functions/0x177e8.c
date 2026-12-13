// 功能：构造 SPUsbConfigImpl 对象。
// 名称：SPUsbConfigImpl
// 地址：0x177e8
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbConfigImpl::SPUsbConfigImpl(android::sp<usb::UsbConfigItf> const&) */

SPUsbConfigImpl * __thiscall
sp_usb::SPUsbConfigImpl::SPUsbConfigImpl(SPUsbConfigImpl *this,sp *param_1)

{
  undefined4 uVar1;
  undefined4 *in_r2;
  int iVar2;

  iVar2 = *(int *)param_1;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0x10)) = *(undefined4 *)(param_1 + 4);
  uVar1 = (*(code *)**(undefined4 **)*in_r2)();
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
