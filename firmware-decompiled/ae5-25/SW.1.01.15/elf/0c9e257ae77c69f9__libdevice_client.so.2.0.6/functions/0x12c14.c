// 功能：析构 DeviceManagerDeathNotifier 对象。
// 名称：~DeviceManagerDeathNotifier
// 地址：0x12c14
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012bfc) */
/* WARNING: Removing unreachable block (ram,0x00012bea) */
/* WARNING: Removing unreachable block (ram,0x00012bf2) */
/* WARNING: Removing unreachable block (ram,0x00012bdc) */
/* device::DeviceManagerDeathNotifier::~DeviceManagerDeathNotifier() */

DeviceManagerDeathNotifier * __thiscall
device::DeviceManagerDeathNotifier::~DeviceManagerDeathNotifier(DeviceManagerDeathNotifier *this)

{
  int *in_r1;
  int iVar1;
  code *pcVar2;
  int *piStack_34;
  int iStack_30;
  void *pvStack_2c;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  if (DAT_00024114 != 0) {
    android::IInterface::asBinder();
    pcVar2 = *(code **)(*piStack_34 + 0x1c);
    android::wp<android::IBinder::DeathRecipient>::wp<device::DeviceManagerDeathNotifier>
              ((wp<android::IBinder::DeathRecipient> *)&iStack_30,this);
    (*pcVar2)(piStack_34,(wp<android::IBinder::DeathRecipient> *)&iStack_30,0,0,0);
    if (iStack_30 != 0) {
      android::RefBase::weakref_type::decWeak(pvStack_2c);
    }
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&piStack_34);
  }
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
