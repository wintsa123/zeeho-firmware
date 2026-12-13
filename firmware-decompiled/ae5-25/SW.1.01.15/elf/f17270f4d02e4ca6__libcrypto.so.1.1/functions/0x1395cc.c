// 功能：功能未能确认；可见对 CRYPTO_zalloc、CRYPTO_strdup 的调用。
// 名称：RSA_meth_new
// 地址：0x1395cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * RSA_meth_new(char *param_1,undefined4 param_2)

{
  undefined4 *ptr;
  char *pcVar1;

  ptr = (undefined4 *)CRYPTO_zalloc(0x3c,"crypto/rsa/rsa_meth.c",0x10);
  if (ptr != (undefined4 *)0x0) {
    ptr[9] = param_2;
    pcVar1 = CRYPTO_strdup(param_1,"crypto/rsa/rsa_meth.c",0x15);
    *ptr = pcVar1;
    if (pcVar1 != (char *)0x0) {
      return ptr;
    }
    CRYPTO_free(ptr);
  }
  ERR_put_error(4,0xa2,0x41,"crypto/rsa/rsa_meth.c",0x1c);
  return (undefined4 *)0x0;
}
