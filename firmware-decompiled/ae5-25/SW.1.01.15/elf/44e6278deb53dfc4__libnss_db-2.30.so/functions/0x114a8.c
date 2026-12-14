// 功能：实现 _nss_db_endprotoent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_000139ac、__pthread_mutex_unlock，操作全局量 DAT_000260d8、DAT_000260f0，返回处理结果。
// 名称：_nss_db_endprotoent
// 地址：0x114a8
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_db_endprotoent(void)

{
  __pthread_mutex_lock(&DAT_000260d8);
  FUN_000139ac(&DAT_000260f0);
  DAT_000260f8 = 0;
  __pthread_mutex_unlock(&DAT_000260d8);
  return 1;
}
