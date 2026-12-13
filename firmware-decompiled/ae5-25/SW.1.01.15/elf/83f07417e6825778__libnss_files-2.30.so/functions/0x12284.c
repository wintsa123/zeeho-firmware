// 功能：功能未能确认；可见对 __pthread_mutex_lock、__pthread_mutex_unlock 的调用。
// 名称：_nss_files_setservent
// 地址：0x12284
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_setservent(void)

{
  undefined4 uVar1;

  __pthread_mutex_lock(&DAT_00027108);
  uVar1 = FUN_00011fc4(&DAT_00027120);
  __pthread_mutex_unlock(&DAT_00027108);
  return uVar1;
}
