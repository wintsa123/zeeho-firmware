// 功能：构造 UsbDeviceNotifierWapper 对象。
// 名称：UsbDeviceNotifierWapper
// 地址：0x30554
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000304a6) */
/* WARNING: Removing unreachable block (ram,0x0003044e) */
/* WARNING: Removing unreachable block (ram,0x000304b2) */
/* usb::UsbDeviceNotifierWapper::UsbDeviceNotifierWapper(android::sp<android::IBinder> const&) */

UsbDeviceNotifierWapper * __thiscall
usb::UsbDeviceNotifierWapper::UsbDeviceNotifierWapper(UsbDeviceNotifierWapper *this,sp *param_1)

{
  int *piVar1;
  int iVar2;
  sp *in_r2;
  int *piVar3;
  int *piStack_24;

  piStack_24 = (int *)0x0;
  iVar2 = *(int *)param_1;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0x20)) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + *(int *)(*(int *)this + -0xc)) = *(undefined4 *)(param_1 + 8);
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x1c) = 0;
  if (*(int *)in_r2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("notifier.get()","UsbDeviceNotifierWapper.cpp",0xf,
                  "usb::UsbDeviceNotifierWapper::UsbDeviceNotifierWapper(const android::sp<android::IBinder>&)"
                 );
  }
  IUsbDeviceNotifier::asInterface((IUsbDeviceNotifier *)&piStack_24,in_r2);
  piVar1 = piStack_24;
  if (piStack_24 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piStack_24 + -0xc) + (int)piStack_24));
  }
  piVar3 = *(int **)(this + 0x1c);
  if (piVar3 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  *(int **)(this + 0x1c) = piVar1;
  android::sp<usb::IUsbDeviceNotifier>::~sp((sp<usb::IUsbDeviceNotifier> *)&piStack_24);
  return this;
}
