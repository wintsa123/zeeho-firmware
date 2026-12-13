// 功能：构造 wp 对象。
// 名称：wp<spbt::BlueToothDataReceiverDeath>
// 地址：0x4eb3c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::wp<android::IBinder::DeathRecipient>::wp<spbt::BlueToothDataReceiverDeath>(spbt::BlueToothDataReceiverDeath*)
    */

wp<android::IBinder::DeathRecipient> * __thiscall
android::wp<android::IBinder::DeathRecipient>::wp<spbt::BlueToothDataReceiverDeath>
          (wp<android::IBinder::DeathRecipient> *this,BlueToothDataReceiverDeath *param_1)

{
  undefined4 uVar1;

  *(BlueToothDataReceiverDeath **)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  if (param_1 != (BlueToothDataReceiverDeath *)0x0) {
    uVar1 = android::RefBase::createWeak(param_1 + *(int *)(*(int *)param_1 + -0xc));
    *(undefined4 *)(this + 4) = uVar1;
  }
  return this;
}
