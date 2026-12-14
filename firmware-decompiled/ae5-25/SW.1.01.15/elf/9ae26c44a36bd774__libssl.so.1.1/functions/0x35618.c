// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_free、COMP_CTX_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00035618
// 地址：0x35618
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00035618(int param_1)

{
  if (*(EVP_CIPHER_CTX **)(param_1 + 0x3c8) != (EVP_CIPHER_CTX *)0x0) {
    EVP_CIPHER_CTX_free(*(EVP_CIPHER_CTX **)(param_1 + 0x3c8));
    *(undefined4 *)(param_1 + 0x3c8) = 0;
  }
  if (*(EVP_CIPHER_CTX **)(param_1 + 1000) != (EVP_CIPHER_CTX *)0x0) {
    EVP_CIPHER_CTX_free(*(EVP_CIPHER_CTX **)(param_1 + 1000));
    *(undefined4 *)(param_1 + 1000) = 0;
  }
  COMP_CTX_free(*(COMP_CTX **)(param_1 + 0x3e4));
  *(undefined4 *)(param_1 + 0x3e4) = 0;
  COMP_CTX_free(*(COMP_CTX **)(param_1 + 0x3e0));
  *(undefined4 *)(param_1 + 0x3e0) = 0;
  return;
}
