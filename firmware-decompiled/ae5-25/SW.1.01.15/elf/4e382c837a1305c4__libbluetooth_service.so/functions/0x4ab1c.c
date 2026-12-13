// 功能：析构 BTApplicationDeathRecipient 对象。
// 名称：~BTApplicationDeathRecipient
// 地址：0x4ab1c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004aa68) */
/* WARNING: Removing unreachable block (ram,0x0004aa70) */
/* spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient() */

BTApplicationDeathRecipient * __thiscall
spbt::BTApplicationDeathRecipient::~BTApplicationDeathRecipient(BTApplicationDeathRecipient *this)

{
  int *piVar1;
  code *pcVar2;
  undefined4 auStack_28 [2];

  auStack_28[0] = 0;
  *(undefined4 *)this = 0x6ab64;
  *(undefined4 *)(this + 0x10) = 0x6ab8c;
  __android_log_print(3,"IBlueTooth","%s %d:","~BTApplicationDeathRecipient",0x142,2);
  piVar1 = *(int **)(this + 0xc);
  pcVar2 = *(code **)(*piVar1 + 0x1c);
  android::wp<android::IBinder::DeathRecipient>::wp<spbt::BTApplicationDeathRecipient>
            ((wp<android::IBinder::DeathRecipient> *)auStack_28,this);
  (*pcVar2)(piVar1,(wp<android::IBinder::DeathRecipient> *)auStack_28,0,0,0);
  android::wp<android::IBinder::DeathRecipient>::~wp
            ((wp<android::IBinder::DeathRecipient> *)auStack_28);
  *(undefined **)this = &DAT_0006a3ac;
  *(undefined **)(this + 0x10) = &DAT_0006a3d4;
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return this;
}
