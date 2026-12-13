// 功能：功能未能确认；可见对 android_atomic_acquire_load 的调用。
// 名称：atrace_update_tags
// 地址：0x42184a28
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void atrace_update_tags(void)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = android_atomic_acquire_load((undefined *)0x84330570);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = android_atomic_acquire_load(&DAT_42197240);
  if (iVar1 == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_421982c0);
    uVar2 = 0x8000000000000000;
  }
  else {
    uVar2 = FUN_421848d8();
    pthread_mutex_lock((pthread_mutex_t *)&DAT_421982c0);
  }
  _DAT_8432e470 = uVar2;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_421982c0);
  return;
}
