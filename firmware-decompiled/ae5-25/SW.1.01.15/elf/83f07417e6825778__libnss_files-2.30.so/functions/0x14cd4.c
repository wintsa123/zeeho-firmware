// 功能：功能未能确认；可见对 __pthread_mutex_lock、__pthread_mutex_unlock 的调用。
// 名称：_nss_files_getaliasent_r
// 地址：0x14cd4
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

int _nss_files_getaliasent_r(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  __pthread_mutex_lock(&DAT_000271cc);
  if ((DAT_000271e4 != 0) || (iVar1 = FUN_00014bf0(&DAT_000271e4), iVar1 == 1)) {
    iVar1 = DAT_000271e4;
    *(undefined4 *)(param_1 + 0xc) = 1;
    while (iVar1 = FUN_00014858(iVar1,0,param_1,param_2,param_3,param_4), iVar1 == 2) {
      iVar1 = DAT_000271e4;
    }
  }
  __pthread_mutex_unlock(&DAT_000271cc);
  return iVar1;
}
