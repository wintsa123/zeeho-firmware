// 功能：功能未能确认；可见对 __pthread_mutex_lock、__pthread_mutex_unlock 的调用。
// 名称：_nss_db_endspent
// 地址：0x12bfc
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_db_endspent(void)

{
  __pthread_mutex_lock(&DAT_000261a0);
  FUN_000139ac(&DAT_000261b8);
  DAT_000261c0 = 0;
  __pthread_mutex_unlock(&DAT_000261a0);
  return 1;
}
