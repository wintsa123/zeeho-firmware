// 功能：将调用转交给 getUsbCertificationSetting。
// 名称：getUsbCertificationSetting
// 地址：0x16c8e
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_usb::SPUsbManagerImpl::getUsbCertificationSetting() */

void __thiscall sp_usb::SPUsbManagerImpl::getUsbCertificationSetting(SPUsbManagerImpl *this)

{
  getUsbCertificationSetting(this + *(int *)(*(int *)this + -0xa4));
  return;
}
