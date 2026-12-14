// 功能：实现 _nss_files_setetherent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_00013e04、__pthread_mutex_unlock，操作全局量 DAT_00027194、DAT_000271ac，返回处理结果。
// 名称：_nss_files_setetherent
// 地址：0x13ff0
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_setetherent(void)

{
  undefined4 uVar1;

  __pthread_mutex_lock(&DAT_00027194);
  uVar1 = FUN_00013e04(&DAT_000271ac);
  __pthread_mutex_unlock(&DAT_00027194);
  return uVar1;
}
