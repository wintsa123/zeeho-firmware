// 功能：功能未能确认；可见对 __pthread_mutex_lock、__pthread_mutex_unlock 的调用。
// 名称：_nss_db_endsgent
// 地址：0x13020
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_db_endsgent(void)

{
  __pthread_mutex_lock(&DAT_000261c8);
  FUN_000139ac(&DAT_000261e0);
  DAT_000261e8 = 0;
  __pthread_mutex_unlock(&DAT_000261c8);
  return 1;
}
