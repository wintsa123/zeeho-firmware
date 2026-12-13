// 功能：功能未能确认；可见对 __pthread_mutex_lock、__pthread_mutex_unlock 的调用。
// 名称：_nss_compat_setgrent
// 地址：0x11028
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_nss_compat_setgrent(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r3;

  __pthread_mutex_lock(&DAT_000251ac);
  iVar2 = DAT_00025194;
  if (DAT_00025194 == 0) {
    FUN_00010da8();
    iVar2 = extraout_r3;
  }
  uVar1 = FUN_00010e2c(&DAT_000250b0,param_1,1,iVar2,param_4);
  __pthread_mutex_unlock(&DAT_000251ac);
  return uVar1;
}
