// 功能：功能未能确认；检查函数指针 DAT_000251a8 是否为空。
// 名称：_nss_compat_endgrent
// 地址：0x1108c
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

undefined4 _nss_compat_endgrent(void)

{
  undefined4 uVar1;

  __pthread_mutex_lock(&DAT_000251ac);
  if (DAT_000251a8 != (code *)0x0) {
    (*DAT_000251a8)();
  }
  uVar1 = FUN_00010d7c(&DAT_000250b0);
  __pthread_mutex_unlock(&DAT_000251ac);
  return uVar1;
}
