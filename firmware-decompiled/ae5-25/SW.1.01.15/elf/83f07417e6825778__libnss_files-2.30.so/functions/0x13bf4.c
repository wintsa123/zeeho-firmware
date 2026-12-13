// 功能：功能未能确认；可见对 __pthread_mutex_lock、__pthread_mutex_unlock 的调用。
// 名称：_nss_files_setpwent
// 地址：0x13bf4
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_setpwent(void)

{
  undefined4 uVar1;

  __pthread_mutex_lock(&DAT_00027178);
  uVar1 = FUN_00013ba8(&DAT_00027190);
  __pthread_mutex_unlock(&DAT_00027178);
  return uVar1;
}
