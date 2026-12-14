// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OBJ_NAME_cleanup、EVP_PBE_cleanup、OBJ_sigid_free、OPENSSL_sk_pop_free，操作全局量 DAT_001ddffc，根据条件分支处理。
// 名称：FUN_0010d798
// 地址：0x10d798
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0010d798(void)

{
  OBJ_NAME_cleanup(2);
  OBJ_NAME_cleanup(1);
  OBJ_NAME_cleanup(-1);
  EVP_PBE_cleanup();
  OBJ_sigid_free();
  if (DAT_001ddffc == 0) {
    return;
  }
  OPENSSL_sk_pop_free(DAT_001ddffc,EVP_PKEY_meth_free + 1);
  return;
}
