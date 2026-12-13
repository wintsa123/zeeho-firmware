// 功能：析构 SPUsbManagerImpl 对象。
// 名称：~SPUsbManagerImpl
// 地址：0x17398
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001737c) */
/* WARNING: Removing unreachable block (ram,0x00017384) */
/* sp_usb::SPUsbManagerImpl::~SPUsbManagerImpl() */

SPUsbManagerImpl * __thiscall sp_usb::SPUsbManagerImpl::~SPUsbManagerImpl(SPUsbManagerImpl *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xa8)) = in_r1[1];
  android::sp<usb::UsbManager>::operator=((sp<usb::UsbManager> *)(this + 4),(UsbManager *)0x0);
  android::sp<sp_usb::SPUsbHostCallbackWapper>::~sp
            ((sp<sp_usb::SPUsbHostCallbackWapper> *)(this + 0x14));
  android::sp<sp_usb::SPUsbManagerCallbackWapper>::~sp
            ((sp<sp_usb::SPUsbManagerCallbackWapper> *)(this + 0x10));
  android::sp<usb::UsbManager>::~sp((sp<usb::UsbManager> *)(this + 4));
  return this;
}
