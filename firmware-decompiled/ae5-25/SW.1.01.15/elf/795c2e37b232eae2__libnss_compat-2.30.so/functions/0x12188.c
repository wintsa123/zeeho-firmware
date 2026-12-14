// 功能：实现 _nss_compat_endpwent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_000117b0、__pthread_mutex_unlock，操作全局量 DAT_000251dc、DAT_000251d8，根据条件分支处理，返回处理结果。
// 名称：_nss_compat_endpwent
// 地址：0x12188
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_compat_endpwent(void)

{
  undefined4 uVar1;

  __pthread_mutex_lock(&DAT_000251dc);
  if (DAT_000251d8 != (code *)0x0) {
    (*DAT_000251d8)();
  }
  uVar1 = FUN_000117b0(&DAT_000250c8);
  __pthread_mutex_unlock(&DAT_000251dc);
  return uVar1;
}
