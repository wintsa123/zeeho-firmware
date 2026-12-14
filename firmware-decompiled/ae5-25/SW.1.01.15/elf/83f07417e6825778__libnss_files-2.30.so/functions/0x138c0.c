// 功能：实现 _nss_files_setgrent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_00013874、__pthread_mutex_unlock，操作全局量 DAT_0002715c、DAT_00027174，返回处理结果。
// 名称：_nss_files_setgrent
// 地址：0x138c0
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_setgrent(void)

{
  undefined4 uVar1;

  __pthread_mutex_lock(&DAT_0002715c);
  uVar1 = FUN_00013874(&DAT_00027174);
  __pthread_mutex_unlock(&DAT_0002715c);
  return uVar1;
}
