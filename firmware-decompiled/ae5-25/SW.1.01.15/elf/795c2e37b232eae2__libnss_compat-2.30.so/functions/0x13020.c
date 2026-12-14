// 功能：实现 _nss_compat_setspent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_000128b8、FUN_000127c8、__pthread_mutex_unlock，操作全局量 DAT_00025208、DAT_000251f8，根据条件分支处理。
// 名称：_nss_compat_setspent
// 地址：0x13020
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_nss_compat_setspent(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r3;

  __pthread_mutex_lock(&DAT_00025208);
  iVar2 = DAT_000251f8;
  if (DAT_000251f8 == 0) {
    FUN_000128b8();
    iVar2 = extraout_r3;
  }
  uVar1 = FUN_000127c8(&DAT_00025128,param_1,1,iVar2,param_4);
  __pthread_mutex_unlock(&DAT_00025208);
  return uVar1;
}
