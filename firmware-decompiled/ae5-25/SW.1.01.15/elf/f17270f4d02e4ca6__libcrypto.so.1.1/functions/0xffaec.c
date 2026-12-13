// 功能：功能未能确认；可见对 CRYPTO_THREAD_run_once、CRYPTO_THREAD_write_lock 的调用。
// 名称：ERR_unload_strings
// 地址：0xffaec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
  int iVar1;
  ulong uVar2;

  iVar1 = CRYPTO_THREAD_run_once(&DAT_001dcab8,&LAB_000ff7f8_1);
  if ((iVar1 == 0) || (DAT_001dcaa8 == 0)) {
    return;
  }
  CRYPTO_THREAD_write_lock(DAT_001dcaa0);
  uVar2 = str->error;
  while (uVar2 != 0) {
    OPENSSL_LH_delete(DAT_001dcaa4,str);
    str = str + 1;
    uVar2 = str->error;
  }
  CRYPTO_THREAD_unlock(DAT_001dcaa0);
  return;
}
