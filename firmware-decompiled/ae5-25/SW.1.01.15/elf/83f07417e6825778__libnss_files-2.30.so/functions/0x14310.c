// 功能：功能未能确认；可见对 __pthread_mutex_lock、__pthread_mutex_unlock 的调用。
// 名称：_nss_files_setspent
// 地址：0x14310
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_setspent(void)

{
  undefined4 uVar1;

  __pthread_mutex_lock(&DAT_000271b0);
  uVar1 = FUN_000142c4(&DAT_000271c8);
  __pthread_mutex_unlock(&DAT_000271b0);
  return uVar1;
}
