// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：X509_OBJECT_new
// 地址：0x15b950
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * X509_OBJECT_new(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)CRYPTO_zalloc(8,"crypto/x509/x509_lu.c",0x19d);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0xb,0x96,0x41,"crypto/x509/x509_lu.c",0x1a0);
  }
  else {
    *puVar1 = 0;
  }
  return puVar1;
}
