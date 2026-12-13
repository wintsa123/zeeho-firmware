// 功能：析构 UsbManagerDeathNotifier 对象。
// 名称：~UsbManagerDeathNotifier
// 地址：0x147b8
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000147a0) */
/* WARNING: Removing unreachable block (ram,0x0001478e) */
/* WARNING: Removing unreachable block (ram,0x00014796) */
/* WARNING: Removing unreachable block (ram,0x00014780) */
/* usb::UsbManagerDeathNotifier::~UsbManagerDeathNotifier() */

UsbManagerDeathNotifier * __thiscall
usb::UsbManagerDeathNotifier::~UsbManagerDeathNotifier(UsbManagerDeathNotifier *this)

{
  int *in_r1;
  int iVar1;
  code *pcVar2;
  int *local_34;
  int local_30;
  void *local_2c;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  if (DAT_00026140 != 0) {
    android::IInterface::asBinder();
    pcVar2 = *(code **)(*local_34 + 0x1c);
    android::wp<android::IBinder::DeathRecipient>::wp<usb::UsbManagerDeathNotifier>
              ((wp<android::IBinder::DeathRecipient> *)&local_30,this);
    (*pcVar2)(local_34,(wp<android::IBinder::DeathRecipient> *)&local_30,0,0,0);
    if (local_30 != 0) {
      android::RefBase::weakref_type::decWeak(local_2c);
    }
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
  }
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
