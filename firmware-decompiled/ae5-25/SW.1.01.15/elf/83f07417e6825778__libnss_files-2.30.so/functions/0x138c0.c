// 功能：功能未能确认；可见对 __pthread_mutex_lock、__pthread_mutex_unlock 的调用。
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
