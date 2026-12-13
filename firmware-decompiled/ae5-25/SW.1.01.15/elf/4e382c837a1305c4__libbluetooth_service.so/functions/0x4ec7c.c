// 功能：析构 BlueToothDataReceiverDeath 对象。
// 名称：~BlueToothDataReceiverDeath
// 地址：0x4ec7c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004eb74) */
/* WARNING: Removing unreachable block (ram,0x0004eb7c) */
/* spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath() */

BlueToothDataReceiverDeath * __thiscall
spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath(BlueToothDataReceiverDeath *this)

{
  int *piVar1;
  code *pcVar2;
  int *local_34;
  int local_30;
  void *local_2c;

  *(undefined4 *)this = 0x6ae28;
  *(undefined4 *)(this + 0xc) = 0x6ae50;
  __android_log_print(4,"BlueToothDataReceiverClient","%s enter","~BlueToothDataReceiverDeath");
  android::IInterface::asBinder();
  pcVar2 = *(code **)(*local_34 + 0x1c);
  android::wp<android::IBinder::DeathRecipient>::wp<spbt::BlueToothDataReceiverDeath>
            ((wp<android::IBinder::DeathRecipient> *)&local_30,this);
  (*pcVar2)(local_34,(wp<android::IBinder::DeathRecipient> *)&local_30,0,0,0);
  if (local_30 != 0) {
    android::RefBase::weakref_type::decWeak(local_2c);
  }
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
  piVar1 = *(int **)(this + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(undefined4 *)(this + 4) = 0;
  __android_log_print(4,"BlueToothDataReceiverClient","%s out","~BlueToothDataReceiverDeath");
  android::sp<spbt::IBlueToothDataReceiver>::~sp((sp<spbt::IBlueToothDataReceiver> *)(this + 8));
  android::sp<spbt::BluetoothDataReceiverClient>::~sp
            ((sp<spbt::BluetoothDataReceiverClient> *)(this + 4));
  *(undefined **)this = &DAT_0006ad58;
  *(undefined **)(this + 0xc) = &DAT_0006ad80;
  android::RefBase::~RefBase((RefBase *)(this + 0xc));
  return this;
}
