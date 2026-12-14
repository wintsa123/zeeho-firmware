// 功能：实现 _nss_files_setaliasent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_00014bf0、__pthread_mutex_unlock，操作全局量 DAT_000271cc、DAT_000271e4，返回处理结果。
// 名称：_nss_files_setaliasent
// 地址：0x14c3c
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_setaliasent(void)

{
  undefined4 uVar1;

  __pthread_mutex_lock(&DAT_000271cc);
  uVar1 = FUN_00014bf0(&DAT_000271e4);
  __pthread_mutex_unlock(&DAT_000271cc);
  return uVar1;
}
