// 功能：功能未能确认；可见对 CRYPTO_zalloc、CRYPTO_strdup 的调用。
// 名称：X509_LOOKUP_meth_new
// 地址：0x15c044
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * X509_LOOKUP_meth_new(char *param_1)

{
  undefined4 *ptr;
  char *pcVar1;

  ptr = (undefined4 *)CRYPTO_zalloc(0x28,"crypto/x509/x509_meth.c",0x16);
  if (ptr != (undefined4 *)0x0) {
    pcVar1 = CRYPTO_strdup(param_1,"crypto/x509/x509_meth.c",0x19);
    *ptr = pcVar1;
    if (pcVar1 == (char *)0x0) {
      ERR_put_error(0xb,0xa0,0x41,"crypto/x509/x509_meth.c",0x1b);
      CRYPTO_free(ptr);
      ptr = (undefined4 *)0x0;
    }
  }
  return ptr;
}
