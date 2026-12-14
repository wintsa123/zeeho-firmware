// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002b014、CRYPTO_free、OPENSSL_sk_pop_free、CRYPTO_clear_free、EVP_PKEY_free，使用字符串 "ssl/s3_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b9a0
// 地址：0x2b9a0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b9a0(undefined4 *param_1)

{
  int iVar1;

  FUN_0002b014();
  CRYPTO_free(*(void **)(param_1[0x1f] + 0x21c));
  OPENSSL_sk_pop_free(*(undefined4 *)(param_1[0x1f] + 0x224),X509_NAME_free);
  CRYPTO_free(*(void **)(param_1[0x1f] + 0x248));
  CRYPTO_clear_free(*(undefined4 *)(param_1[0x1f] + 0x250),*(undefined4 *)(param_1[0x1f] + 0x254),
                    "ssl/s3_lib.c",0xd16);
  CRYPTO_free(*(void **)(param_1[0x1f] + 0x268));
  CRYPTO_free(*(void **)(param_1[0x1f] + 0x26c));
  EVP_PKEY_free(*(EVP_PKEY **)(param_1[0x1f] + 0x214));
  EVP_PKEY_free(*(EVP_PKEY **)(param_1[0x1f] + 0x358));
  FUN_0002b304(param_1);
  CRYPTO_free(*(void **)(param_1[0x1f] + 0x340));
  CRYPTO_free(*(void **)(param_1[0x1f] + 0x348));
  memset((void *)param_1[0x1f],0,0x35c);
  iVar1 = FUN_0003571c(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  *param_1 = 0x300;
  CRYPTO_free((void *)param_1[0x162]);
  param_1[0x162] = 0;
  param_1[0x163] = 0;
  return 1;
}
