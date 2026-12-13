// 功能：功能未能确认；可见对 android::RefBase::weakref_type::attemptIncStrong、android::RefBase::weakref_type::decWeak 的调用。
// 名称：reportOneDeath
// 地址：0x29faa
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::reportOneDeath(android::BpBinder::Obituary const&) */

void android::BpBinder::reportOneDeath(Obituary *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *in_r1;
  int in_r2;
  void *in_r3;
  code *pcVar3;
  undefined4 *local_24;
  int local_20;
  void *local_1c;

  local_24 = (undefined4 *)0x0;
  local_20 = in_r2;
  local_1c = in_r3;
  if ((*in_r1 != 0) &&
     (iVar2 = android::RefBase::weakref_type::attemptIncStrong((void *)in_r1[1]), iVar2 != 0)) {
    local_24 = (undefined4 *)*in_r1;
  }
  puVar1 = local_24;
  if (local_24 != (undefined4 *)0x0) {
    pcVar3 = *(code **)*local_24;
    wp<android::IBinder>::wp<android::BpBinder>
              ((wp<android::IBinder> *)&local_20,(BpBinder *)param_1);
    (*pcVar3)(puVar1,(wp<android::IBinder> *)&local_20);
    if (local_20 != 0) {
      android::RefBase::weakref_type::decWeak(local_1c);
    }
  }
  sp<android::IBinder::DeathRecipient>::~sp((sp<android::IBinder::DeathRecipient> *)&local_24);
  return;
}
