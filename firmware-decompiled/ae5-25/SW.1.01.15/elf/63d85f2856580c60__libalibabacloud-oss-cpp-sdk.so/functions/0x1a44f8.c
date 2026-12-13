// 功能：功能未能确认；可见对 EVP_CIPHER_CTX_reset、EVP_CIPHER_CTX_free 的调用。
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
