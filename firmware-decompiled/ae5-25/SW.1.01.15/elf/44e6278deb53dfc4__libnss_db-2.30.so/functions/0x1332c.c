// 功能：实现 _nss_db_endrpcent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_000139ac、__pthread_mutex_unlock，操作全局量 DAT_000261f0、DAT_00026208，返回处理结果。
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
