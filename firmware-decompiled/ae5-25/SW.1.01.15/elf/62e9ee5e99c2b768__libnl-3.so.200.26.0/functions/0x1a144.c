// 功能：功能未能确认；可见对 pthread_rwlock_wrlock、pthread_rwlock_unlock 的调用。
// 名称：nl_cache_ops_set_flags
// 地址：0x1a144
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cache_ops_set_flags(int param_1,uint param_2)

{
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_000353e4);
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | param_2;
  pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_000353e4);
  return;
}
