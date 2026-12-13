// 功能：构造 wp 对象。
// 名称：wp<volume::VolumeManagerDeathNotifier>
// 地址：0x12aea
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::wp<android::IBinder::DeathRecipient>::wp<volume::VolumeManagerDeathNotifier>(volume::VolumeManagerDeathNotifier*)
    */

wp<android::IBinder::DeathRecipient> * __thiscall
android::wp<android::IBinder::DeathRecipient>::wp<volume::VolumeManagerDeathNotifier>
          (wp<android::IBinder::DeathRecipient> *this,VolumeManagerDeathNotifier *param_1)

{
  undefined4 uVar1;

  *(VolumeManagerDeathNotifier **)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  if (param_1 != (VolumeManagerDeathNotifier *)0x0) {
    uVar1 = android::RefBase::createWeak(param_1 + *(int *)(*(int *)param_1 + -0xc));
    *(undefined4 *)(this + 4) = uVar1;
  }
  return this;
}
