// 功能：析构 UsbManagerDeathNotifier 对象。
// 名称：~UsbManagerDeathNotifier
// 地址：0x147c0
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00014714) */
/* WARNING: Removing unreachable block (ram,0x0001471c) */
/* usb::UsbManagerDeathNotifier::~UsbManagerDeathNotifier() */

UsbManagerDeathNotifier * __thiscall
usb::UsbManagerDeathNotifier::~UsbManagerDeathNotifier(UsbManagerDeathNotifier *this)

{
  code *pcVar1;
  int *piStack_34;
  int iStack_30;
  void *pvStack_2c;

  *(undefined4 *)this = 0x25c38;
  *(undefined4 *)(this + 4) = 0x25c60;
  if (DAT_00026140 != 0) {
    android::IInterface::asBinder();
    pcVar1 = *(code **)(*piStack_34 + 0x1c);
    android::wp<android::IBinder::DeathRecipient>::wp<usb::UsbManagerDeathNotifier>
              ((wp<android::IBinder::DeathRecipient> *)&iStack_30,this);
    (*pcVar1)(piStack_34,(wp<android::IBinder::DeathRecipient> *)&iStack_30,0,0,0);
    if (iStack_30 != 0) {
      android::RefBase::weakref_type::decWeak(pvStack_2c);
    }
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&piStack_34);
  }
  *(undefined **)this = &DAT_00025bdc;
  *(undefined **)(this + 4) = &DAT_00025c04;
  android::RefBase::~RefBase((RefBase *)(this + 4));
  return this;
}
