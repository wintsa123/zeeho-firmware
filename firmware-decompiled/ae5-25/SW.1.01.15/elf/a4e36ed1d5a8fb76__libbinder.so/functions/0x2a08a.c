// 功能：构造 wp 对象。
// 名称：wp
// 地址：0x2a08a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::wp<android::IBinder::DeathRecipient>::wp(android::wp<android::IBinder::DeathRecipient>
   const&) */

wp<android::IBinder::DeathRecipient> * __thiscall
android::wp<android::IBinder::DeathRecipient>::wp
          (wp<android::IBinder::DeathRecipient> *this,wp *param_1)

{
  void *pvVar1;
  int iVar2;

  iVar2 = *(int *)param_1;
  *(int *)this = iVar2;
  pvVar1 = *(void **)(param_1 + 4);
  *(void **)(this + 4) = pvVar1;
  if (iVar2 != 0) {
    android::RefBase::weakref_type::incWeak(pvVar1);
  }
  return this;
}
