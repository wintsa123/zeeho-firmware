// 功能：构造 wp 对象。
// 名称：wp<spbt::BTApplicationDeathRecipient>
// 地址：0x4aa1c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* android::wp<android::IBinder::DeathRecipient>::wp<spbt::BTApplicationDeathRecipient>(spbt::BTApplicationDeathRecipient*)
    */

wp<android::IBinder::DeathRecipient> * __thiscall
android::wp<android::IBinder::DeathRecipient>::wp<spbt::BTApplicationDeathRecipient>
          (wp<android::IBinder::DeathRecipient> *this,BTApplicationDeathRecipient *param_1)

{
  undefined4 uVar1;

  *(BTApplicationDeathRecipient **)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  if (param_1 != (BTApplicationDeathRecipient *)0x0) {
    uVar1 = android::RefBase::createWeak(param_1 + *(int *)(*(int *)param_1 + -0xc));
    *(undefined4 *)(this + 4) = uVar1;
  }
  return this;
}
