// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_free、OPENSSL_cleanse，读写参数对象字段，返回处理结果。
// 名称：FUN_001305fc
// 地址：0x1305fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_001305fc(int param_1)

{
  EVP_CIPHER_CTX_free(*(EVP_CIPHER_CTX **)(param_1 + 0x5c));
  EVP_CIPHER_CTX_free(*(EVP_CIPHER_CTX **)(param_1 + 0x60));
  OPENSSL_cleanse((void *)(param_1 + 0x5c),0x84);
  return 1;
}
