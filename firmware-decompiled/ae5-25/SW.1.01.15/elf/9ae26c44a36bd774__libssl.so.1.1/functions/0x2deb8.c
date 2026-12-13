// 功能：功能未能确认；可见对 CRYPTO_THREAD_run_once 的调用。
// 名称：SSL_get_ex_data_X509_STORE_CTX_idx
// 地址：0x2deb8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int SSL_get_ex_data_X509_STORE_CTX_idx(void)

{
  int iVar1;

  iVar1 = CRYPTO_THREAD_run_once(&DAT_000753b8,0x2dc55);
  if ((iVar1 == 0) || (DAT_000753b4 == 0)) {
    return -1;
  }
  return DAT_000752bc;
}
