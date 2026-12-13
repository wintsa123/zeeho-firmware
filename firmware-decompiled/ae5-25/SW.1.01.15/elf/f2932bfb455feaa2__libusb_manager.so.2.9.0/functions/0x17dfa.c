// 功能：功能未能确认；可见对 SPUsbDeviceImpl::SPUsbDeviceImpl、android::Mutex::lock 的调用。
// 名称：detach
// 地址：0x17dfa
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbHostCallbackWapper::detach(android::sp<usb::UsbDeviceItf> const&) */

undefined4 __thiscall
sp_usb::SPUsbHostCallbackWapper::detach(SPUsbHostCallbackWapper *this,sp *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  Mutex *local_54;
  SPUsbDeviceImpl aSStack_50 [64];

  SPUsbDeviceImpl::SPUsbDeviceImpl(aSStack_50,param_1);
  local_54 = (Mutex *)(this + 4);
  android::Mutex::lock(local_54);
  piVar1 = *(int **)(this + 0x1c);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,aSStack_50);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_54);
  SPUsbDeviceImpl::~SPUsbDeviceImpl(aSStack_50);
  return uVar2;
}
