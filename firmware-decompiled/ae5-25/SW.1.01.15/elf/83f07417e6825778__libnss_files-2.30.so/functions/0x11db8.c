// 功能：功能未能确认；可见对 __pthread_mutex_lock、__pthread_mutex_unlock 的调用。
// 名称：_nss_files_setprotoent
// 地址：0x11db8
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_setprotoent(void)

{
  undefined4 uVar1;

  __pthread_mutex_lock(&DAT_000270ec);
  uVar1 = FUN_00011b14(&DAT_00027104);
  __pthread_mutex_unlock(&DAT_000270ec);
  return uVar1;
}
