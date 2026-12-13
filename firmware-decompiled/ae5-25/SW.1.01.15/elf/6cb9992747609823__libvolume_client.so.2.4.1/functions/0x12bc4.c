// 功能：析构 VolumeManagerDeathNotifier 对象。
// 名称：~VolumeManagerDeathNotifier
// 地址：0x12bc4
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00012bac) */
/* WARNING: Removing unreachable block (ram,0x00012b9a) */
/* WARNING: Removing unreachable block (ram,0x00012ba2) */
/* WARNING: Removing unreachable block (ram,0x00012b8c) */
/* volume::VolumeManagerDeathNotifier::~VolumeManagerDeathNotifier() */

VolumeManagerDeathNotifier * __thiscall
volume::VolumeManagerDeathNotifier::~VolumeManagerDeathNotifier(VolumeManagerDeathNotifier *this)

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
    android::wp<android::IBinder::DeathRecipient>::wp<volume::VolumeManagerDeathNotifier>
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
