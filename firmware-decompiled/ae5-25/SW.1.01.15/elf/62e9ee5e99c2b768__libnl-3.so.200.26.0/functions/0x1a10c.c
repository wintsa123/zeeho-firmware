// 功能：功能未能确认；可见对 pthread_rwlock_rdlock、pthread_rwlock_unlock 的调用。
// 名称：nl_cache_ops_foreach
// 地址：0x1a10c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_ops_foreach(code *param_1,undefined4 param_2)

{
  int iVar1;

  pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_000353e4);
  for (iVar1 = DAT_000353e0; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x50)) {
    (*param_1)(iVar1,param_2);
  }
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_000353e4);
  return;
}
