// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_malloc、FUN_0014d940、CRYPTO_strdup、BN_bin2bn、CRYPTO_free，使用字符串 "crypto/srp/srp_vfy.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0014dac0
// 地址：0x14dac0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_0014dac0(char *param_1)

{
  undefined4 *ptr;
  int len;
  char *pcVar1;
  BIGNUM *pBVar2;
  uchar auStack_9dc [2500];

  ptr = CRYPTO_malloc(8,"crypto/srp/srp_vfy.c",0x134);
  if (ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  len = FUN_0014d940(auStack_9dc,param_1);
  if (-1 < len) {
    pcVar1 = CRYPTO_strdup(param_1,"crypto/srp/srp_vfy.c",0x13d);
    *ptr = pcVar1;
    if (pcVar1 != (char *)0x0) {
      pBVar2 = BN_bin2bn(auStack_9dc,len,(BIGNUM *)0x0);
      ptr[1] = pBVar2;
      if (pBVar2 != (BIGNUM *)0x0) {
        return ptr;
      }
      CRYPTO_free((void *)*ptr);
    }
  }
  CRYPTO_free(ptr);
  return (undefined4 *)0x0;
}
