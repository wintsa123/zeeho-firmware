// 功能：功能未能确认；可见对 CRYPTO_zalloc、CRYPTO_strdup 的调用。
// 名称：DSA_meth_new
// 地址：0xafa10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * DSA_meth_new(char *param_1,undefined4 param_2)

{
  undefined4 *ptr;
  char *pcVar1;

  ptr = (undefined4 *)CRYPTO_zalloc(0x30,"crypto/dsa/dsa_meth.c",0x18);
  if (ptr != (undefined4 *)0x0) {
    ptr[8] = param_2;
    pcVar1 = CRYPTO_strdup(param_1,"crypto/dsa/dsa_meth.c",0x1d);
    *ptr = pcVar1;
    if (pcVar1 != (char *)0x0) {
      return ptr;
    }
    CRYPTO_free(ptr);
  }
  ERR_put_error(10,0x80,0x41,"crypto/dsa/dsa_meth.c",0x24);
  return (undefined4 *)0x0;
}
