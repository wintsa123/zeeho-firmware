// 功能：功能未能确认；可见对 __pthread_mutex_lock、__pthread_mutex_unlock 的调用。
// 名称：_nss_db_endpwent
// 地址：0x122f8
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_db_endpwent(void)

{
  __pthread_mutex_lock(&DAT_00026150);
  FUN_000139ac(&DAT_00026168);
  DAT_00026170 = 0;
  __pthread_mutex_unlock(&DAT_00026150);
  return 1;
}
