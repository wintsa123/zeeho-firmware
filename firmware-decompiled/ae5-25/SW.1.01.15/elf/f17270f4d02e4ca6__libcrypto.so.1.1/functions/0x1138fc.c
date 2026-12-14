// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_init_crypto、CRYPTO_THREAD_get_local、CRYPTO_zalloc、CRYPTO_THREAD_set_local、CRYPTO_free，使用字符串 "crypto/init.c"，并访问全局量 DAT_001dc0b0，根据条件分支处理。
// 名称：FUN_001138fc
// 地址：0x1138fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001138fc(uint param_1)

{
  int iVar1;
  undefined4 *ptr;

  iVar1 = OPENSSL_init_crypto(0,0,0);
  if (iVar1 != 0) {
    ptr = (undefined4 *)CRYPTO_THREAD_get_local(&DAT_001dc0b0);
    if (ptr != (undefined4 *)0x0) {
LAB_00113924:
      if ((param_1 & 1) != 0) {
        *ptr = 1;
      }
      if ((param_1 & 2) != 0) {
        ptr[1] = 1;
      }
      if ((param_1 & 4) != 0) {
        ptr[2] = 1;
      }
      return 1;
    }
    ptr = (undefined4 *)CRYPTO_zalloc(0xc,"crypto/init.c",0x42);
    if (ptr != (undefined4 *)0x0) {
      iVar1 = CRYPTO_THREAD_set_local(&DAT_001dc0b0,ptr);
      if (iVar1 != 0) goto LAB_00113924;
      CRYPTO_free(ptr);
    }
  }
  return 0;
}
