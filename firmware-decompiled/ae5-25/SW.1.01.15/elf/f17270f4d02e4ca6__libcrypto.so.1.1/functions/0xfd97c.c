// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_new_null、CRYPTO_malloc、ERR_put_error、OPENSSL_sk_insert，使用字符串 "crypto/engine/eng_lib.c"，并访问全局量 DAT_001dca28，根据条件分支处理。
// 名称：FUN_000fd97c
// 地址：0xfd97c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000fd97c(undefined4 param_1)

{
  undefined4 *puVar1;

  if ((DAT_001dca28 == 0) && (DAT_001dca28 = OPENSSL_sk_new_null(), DAT_001dca28 == 0)) {
    return;
  }
  puVar1 = CRYPTO_malloc(4,"crypto/engine/eng_lib.c",0x80);
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x26,199,0x41,"crypto/engine/eng_lib.c",0x81);
    return;
  }
  *puVar1 = param_1;
  OPENSSL_sk_insert(DAT_001dca28,puVar1,0);
  return;
}
