// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// 名称：X509_CRL_METHOD_new
// 地址：0x1626bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 *
X509_CRL_METHOD_new(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;

  puVar1 = CRYPTO_malloc(0x14,"crypto/x509/x_crl.c",0x1b5);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0xb,0x9a,0x41,"crypto/x509/x_crl.c",0x1b8);
  }
  else {
    *(ulonglong *)(puVar1 + 1) = CONCAT44(param_2,param_1);
    *(ulonglong *)(puVar1 + 3) = CONCAT44(param_4,param_3);
    *puVar1 = 1;
  }
  return puVar1;
}
