// 功能：构造 UsbManagerNotifierWapper 对象。
// 名称：UsbManagerNotifierWapper
// 地址：0x2e1c2
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002e0cc) */
/* WARNING: Removing unreachable block (ram,0x0002e196) */
/* WARNING: Removing unreachable block (ram,0x0002e0d6) */
/* usb::UsbManagerNotifierWapper::UsbManagerNotifierWapper(android::sp<android::IBinder> const&) */

UsbManagerNotifierWapper * __thiscall
usb::UsbManagerNotifierWapper::UsbManagerNotifierWapper(UsbManagerNotifierWapper *this,sp *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piStack_24;

  piStack_24 = (int *)0x1;
  android::RefBase::RefBase((RefBase *)(this + 0x20));
  *(undefined **)(this + 0x20) = &DAT_000464d0;
  *(undefined4 *)this = 0x46518;
  *(undefined4 *)this = 0x46518;
  *(undefined4 *)(this + 0x20) = 0x46540;
  pthread_mutex_init((pthread_mutex_t *)(this + 4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x1c) = 0;
  if (*(int *)param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("notifier.get()","UsbManagerNotifierWapper.cpp",0xf,
                  "usb::UsbManagerNotifierWapper::UsbManagerNotifierWapper(const android::sp<android::IBinder>&)"
                 );
  }
  IUsbManagerNotifier::asInterface((IUsbManagerNotifier *)&piStack_24,param_1);
  piVar1 = piStack_24;
  if (piStack_24 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piStack_24 + -0xc) + (int)piStack_24));
  }
  piVar2 = *(int **)(this + 0x1c);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(int **)(this + 0x1c) = piVar1;
  android::sp<usb::IUsbManagerNotifier>::~sp((sp<usb::IUsbManagerNotifier> *)&piStack_24);
  return this;
}
