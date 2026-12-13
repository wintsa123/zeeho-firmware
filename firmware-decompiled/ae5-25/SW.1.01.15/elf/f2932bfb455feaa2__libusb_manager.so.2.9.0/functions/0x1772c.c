// 功能：构造 SPUsbInterfaceImpl 对象。
// 名称：SPUsbInterfaceImpl
// 地址：0x1772c
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbInterfaceImpl::SPUsbInterfaceImpl(android::sp<usb::UsbInterfaceItf> const&) */

SPUsbInterfaceImpl * __thiscall
sp_usb::SPUsbInterfaceImpl::SPUsbInterfaceImpl(SPUsbInterfaceImpl *this,sp *param_1)

{
  undefined4 *in_r2;
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0x18)) = uVar1;
  uVar1 = (*(code *)**(undefined4 **)*in_r2)();
  *(undefined4 *)(this + 4) = uVar1;
  uVar1 = (**(code **)(*(int *)*in_r2 + 4))();
  *(undefined4 *)(this + 8) = uVar1;
  uVar1 = (**(code **)(*(int *)*in_r2 + 8))();
  *(undefined4 *)(this + 0xc) = uVar1;
  return this;
}
