// 功能：实现 _nss_compat_endspent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_00012864、__pthread_mutex_unlock，操作全局量 DAT_00025208、DAT_00025204，根据条件分支处理，返回处理结果。
// 名称：_nss_compat_endspent
// 地址：0x13084
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_compat_endspent(void)

{
  undefined4 uVar1;

  __pthread_mutex_lock(&DAT_00025208);
  if (DAT_00025204 != (code *)0x0) {
    (*DAT_00025204)();
  }
  uVar1 = FUN_00012864(&DAT_00025128);
  __pthread_mutex_unlock(&DAT_00025208);
  return uVar1;
}
