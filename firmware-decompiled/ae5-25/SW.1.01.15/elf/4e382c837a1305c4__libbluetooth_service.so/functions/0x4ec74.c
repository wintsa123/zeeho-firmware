// 功能：析构 BlueToothDataReceiverDeath 对象。
// 名称：~BlueToothDataReceiverDeath
// 地址：0x4ec74
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004ec48) */
/* WARNING: Removing unreachable block (ram,0x0004ec36) */
/* WARNING: Removing unreachable block (ram,0x0004ec3e) */
/* WARNING: Removing unreachable block (ram,0x0004ec26) */
/* spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath() */

BlueToothDataReceiverDeath * __thiscall
spbt::BlueToothDataReceiverDeath::~BlueToothDataReceiverDeath(BlueToothDataReceiverDeath *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int *piStack_34;
  int iStack_30;
  void *pvStack_2c;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  __android_log_print(4,"BlueToothDataReceiverClient","%s enter","~BlueToothDataReceiverDeath");
  android::IInterface::asBinder();
  pcVar3 = *(code **)(*piStack_34 + 0x1c);
  android::wp<android::IBinder::DeathRecipient>::wp<spbt::BlueToothDataReceiverDeath>
            ((wp<android::IBinder::DeathRecipient> *)&iStack_30,this);
  (*pcVar3)(piStack_34,(wp<android::IBinder::DeathRecipient> *)&iStack_30,0,0,0);
  if (iStack_30 != 0) {
    android::RefBase::weakref_type::decWeak(pvStack_2c);
  }
  android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&piStack_34);
  piVar2 = *(int **)(this + 4);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(undefined4 *)(this + 4) = 0;
  __android_log_print(4,"BlueToothDataReceiverClient","%s out","~BlueToothDataReceiverDeath");
  android::sp<spbt::IBlueToothDataReceiver>::~sp((sp<spbt::IBlueToothDataReceiver> *)(this + 8));
  android::sp<spbt::BluetoothDataReceiverClient>::~sp
            ((sp<spbt::BluetoothDataReceiverClient> *)(this + 4));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
