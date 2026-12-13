// 功能：功能未能确认；可见对 pthread_rwlock_wrlock、nl_cache_ops_get 的调用。
// 名称：nl_cache_ops_lookup_safe
// 地址：0x19ffc
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int nl_cache_ops_lookup_safe(undefined4 param_1)

{
  int iVar1;

  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_000353e4);
  iVar1 = FUN_00019f9c(param_1);
  if (iVar1 != 0) {
    nl_cache_ops_get();
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_000353e4);
  return iVar1;
}
