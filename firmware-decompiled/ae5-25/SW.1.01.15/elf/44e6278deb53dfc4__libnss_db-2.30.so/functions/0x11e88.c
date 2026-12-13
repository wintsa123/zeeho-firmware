// 功能：功能未能确认；可见对 __pthread_mutex_lock、__pthread_mutex_unlock 的调用。
// 名称：_nss_db_endgrent
// 地址：0x11e88
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_db_endgrent(void)

{
  __pthread_mutex_lock(&DAT_00026128);
  FUN_000139ac(&DAT_00026140);
  DAT_00026148 = 0;
  __pthread_mutex_unlock(&DAT_00026128);
  return 1;
}
