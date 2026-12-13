// 功能：SPUsbManagerImpl：读取 UsbDevice。
// 名称：getUsbDevice
// 地址：0x171a8
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerImpl::getUsbDevice(unsigned int) */

SPUsbDeviceImpl * sp_usb::SPUsbManagerImpl::getUsbDevice(uint param_1)

{
  SPUsbDeviceImpl *this;
  int iVar1;
  sp asStack_14 [8];

  (**(code **)(**(int **)(param_1 + 4) + 0x60))(asStack_14);
  this = operator_new(0x40);
  SPUsbDeviceImpl::SPUsbDeviceImpl(this,asStack_14);
  iVar1 = *(int *)(*(int *)this + -0x44);
  android::sp<usb::UsbDeviceItf>::~sp((sp<usb::UsbDeviceItf> *)asStack_14);
  return this + iVar1;
}
