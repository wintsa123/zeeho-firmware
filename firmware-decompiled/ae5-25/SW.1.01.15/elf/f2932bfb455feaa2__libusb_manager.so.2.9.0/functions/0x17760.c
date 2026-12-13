// 功能：构造 SPUsbInterfaceImpl 对象。
// 名称：SPUsbInterfaceImpl
// 地址：0x17760
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbInterfaceImpl::SPUsbInterfaceImpl(android::sp<usb::UsbInterfaceItf> const&) */

SPUsbInterfaceImpl * __thiscall
sp_usb::SPUsbInterfaceImpl::SPUsbInterfaceImpl(SPUsbInterfaceImpl *this,sp *param_1)

{
  undefined4 uVar1;

  *(undefined ***)this = &PTR_getClass_00029e0c;
  uVar1 = (**(code **)**(undefined4 **)param_1)();
  *(undefined4 *)(this + 4) = uVar1;
  uVar1 = (**(code **)(**(int **)param_1 + 4))();
  *(undefined4 *)(this + 8) = uVar1;
  uVar1 = (**(code **)(**(int **)param_1 + 8))();
  *(undefined4 *)(this + 0xc) = uVar1;
  return this;
}
