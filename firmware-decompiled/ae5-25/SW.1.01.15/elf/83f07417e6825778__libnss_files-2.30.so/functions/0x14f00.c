// 功能：功能未能确认；可见对 __pthread_mutex_lock、__pthread_mutex_unlock 的调用。
// 名称：_nss_files_setsgent
// 地址：0x14f00
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_files_setsgent(void)

{
  undefined4 uVar1;

  __pthread_mutex_lock(&DAT_000271e8);
  uVar1 = FUN_00014eb4(&DAT_00027200);
  __pthread_mutex_unlock(&DAT_000271e8);
  return uVar1;
}
