// 功能：实现 _nss_db_endservent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_000139ac、__pthread_mutex_unlock，操作全局量 DAT_00026100、DAT_00026118，返回处理结果。
// 名称：_nss_db_endservent
// 地址：0x11920
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_db_endservent(void)

{
  __pthread_mutex_lock(&DAT_00026100);
  FUN_000139ac(&DAT_00026118);
  DAT_00026120 = 0;
  __pthread_mutex_unlock(&DAT_00026100);
  return 1;
}
