// 功能：功能未能确认；可见对 CRYPTO_THREAD_get_local、CRYPTO_THREAD_set_local 的调用。
// 名称：OPENSSL_thread_stop
// 地址：0x1134ec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_thread_stop(void)

{
  int *ptr;
  int iVar1;

  if (DAT_001dc0b0 != -1) {
    ptr = (int *)CRYPTO_THREAD_get_local(&DAT_001dc0b0);
    CRYPTO_THREAD_set_local(&DAT_001dc0b0,0);
    if (ptr != (int *)0x0) {
      if (*ptr == 0) {
        iVar1 = ptr[1];
      }
      else {
        FUN_000774a8();
        iVar1 = ptr[1];
      }
      if (iVar1 == 0) {
        iVar1 = ptr[2];
      }
      else {
        FUN_000ffd5c();
        iVar1 = ptr[2];
      }
      if (iVar1 != 0) {
        FUN_00132e0c();
      }
      CRYPTO_free(ptr);
      return;
    }
  }
  return;
}
