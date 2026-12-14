// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_reset、EVP_CIPHER_CTX_free、AlibabaCloud::OSS::SymmetricCipher::~SymmetricCipher，操作全局量 PTR_FUN_001a44f8_1_00271d6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a44f8
// 地址：0x1a44f8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

SymmetricCipher * FUN_001a44f8(SymmetricCipher *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_001a44f8_1_00271d6c;
  if (*(int *)(param_1 + 0x44) != 0) {
    EVP_CIPHER_CTX_reset(*(undefined4 *)(param_1 + 0x44));
    EVP_CIPHER_CTX_free(*(EVP_CIPHER_CTX **)(param_1 + 0x44));
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    EVP_CIPHER_CTX_reset(*(undefined4 *)(param_1 + 0x48));
    EVP_CIPHER_CTX_free(*(EVP_CIPHER_CTX **)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  AlibabaCloud::OSS::SymmetricCipher::~SymmetricCipher(param_1);
  return param_1;
}
