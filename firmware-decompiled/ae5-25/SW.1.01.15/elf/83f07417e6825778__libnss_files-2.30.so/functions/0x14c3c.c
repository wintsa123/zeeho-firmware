// 功能：功能未能确认；可见对 __pthread_mutex_lock、__pthread_mutex_unlock 的调用。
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
