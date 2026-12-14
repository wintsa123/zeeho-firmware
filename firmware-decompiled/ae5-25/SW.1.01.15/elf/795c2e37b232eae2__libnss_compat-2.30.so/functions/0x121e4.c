// 功能：实现 _nss_compat_getpwent_r：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_0001183c、FUN_00011714、FUN_00011bb4、FUN_00011cf4，操作全局量 DAT_000251dc、DAT_000251c8，根据条件分支处理。
// 名称：_nss_compat_getpwent_r
// 地址：0x121e4
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

int _nss_compat_getpwent_r
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  __pthread_mutex_lock(&DAT_000251dc);
  if (DAT_000251c8 == 0) {
    FUN_0001183c();
  }
  if ((DAT_000250d0 != 0) || (iVar1 = FUN_00011714(&DAT_000250c8,1), iVar1 == 1)) {
    if (DAT_000250c8 == '\0') {
      if (DAT_000250ca == '\0') {
        if (DAT_000251d4 == 0) {
          iVar1 = -1;
        }
        else {
          iVar1 = DAT_000250cc;
          if (DAT_000250cc == 1) {
            iVar1 = FUN_00011bb4(param_1,param_2,param_3,param_4);
          }
        }
        goto LAB_00012232;
      }
    }
    else {
      iVar1 = FUN_00011cf4(param_1,0,param_2,param_3,param_4);
      if (iVar1 != 2) goto LAB_00012232;
    }
    iVar1 = FUN_00011e74(param_1,param_2,param_3,param_4);
  }
LAB_00012232:
  __pthread_mutex_unlock(&DAT_000251dc);
  return iVar1;
}
