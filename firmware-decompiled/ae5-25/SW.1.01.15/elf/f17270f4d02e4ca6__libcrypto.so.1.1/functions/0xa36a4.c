// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：CTLOG_STORE_new
// 地址：0xa36a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int * CTLOG_STORE_new(void)

{
  int *ptr;
  int iVar1;

  ptr = (int *)CRYPTO_zalloc(4,"crypto/ct/ct_log.c",0x5e);
  if (ptr == (int *)0x0) {
    ERR_put_error(0x32,0x83,0x41,"crypto/ct/ct_log.c",0x61);
  }
  else {
    iVar1 = OPENSSL_sk_new_null();
    *ptr = iVar1;
    if (iVar1 == 0) {
      CRYPTO_free(ptr);
      ptr = (int *)0x0;
    }
  }
  return ptr;
}
