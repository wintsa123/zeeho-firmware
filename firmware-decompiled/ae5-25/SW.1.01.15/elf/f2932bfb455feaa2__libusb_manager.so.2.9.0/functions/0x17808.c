// 功能：构造 SPUsbConfigImpl 对象。
// 名称：SPUsbConfigImpl
// 地址：0x17808
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbConfigImpl::SPUsbConfigImpl(android::sp<usb::UsbConfigItf> const&) */

SPUsbConfigImpl * __thiscall
sp_usb::SPUsbConfigImpl::SPUsbConfigImpl(SPUsbConfigImpl *this,sp *param_1)

{
  undefined4 uVar1;

  *(undefined ***)this = &PTR_getMaxPower_00029d74;
  uVar1 = (**(code **)**(undefined4 **)param_1)();
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
