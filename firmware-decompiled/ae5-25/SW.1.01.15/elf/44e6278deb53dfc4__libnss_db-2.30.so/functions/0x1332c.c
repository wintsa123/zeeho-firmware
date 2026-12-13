// 功能：功能未能确认；可见对 __pthread_mutex_lock、__pthread_mutex_unlock 的调用。
// 名称：_nss_db_endrpcent
// 地址：0x1332c
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_db_endrpcent(void)

{
  __pthread_mutex_lock(&DAT_000261f0);
  FUN_000139ac(&DAT_00026208);
  DAT_00026210 = 0;
  __pthread_mutex_unlock(&DAT_000261f0);
  return 1;
}
