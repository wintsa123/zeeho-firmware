// 功能：实现 _nss_db_endetherent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_000139ac、__pthread_mutex_unlock，操作全局量 DAT_00026178、DAT_00026190，返回处理结果。
// 名称：_nss_db_endetherent
// 地址：0x12768
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_db_endetherent(void)

{
  __pthread_mutex_lock(&DAT_00026178);
  FUN_000139ac(&DAT_00026190);
  DAT_00026198 = 0;
  __pthread_mutex_unlock(&DAT_00026178);
  return 1;
}
