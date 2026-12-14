// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_free、X509_free、EVP_PKEY_CTX_free、CRYPTO_clear_free，使用字符串 "crypto/cms/cms_asn1.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0009b394
// 地址：0x9b394
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009b394(undefined4 param_1,int *param_2)

{
  int iVar1;

  param_2 = (int *)*param_2;
  iVar1 = *param_2;
  if (iVar1 == 0) {
    iVar1 = param_2[1];
    EVP_PKEY_free(*(EVP_PKEY **)(iVar1 + 0x14));
    X509_free(*(X509 **)(iVar1 + 0x10));
    EVP_PKEY_CTX_free(*(EVP_PKEY_CTX **)(iVar1 + 0x18));
    return 1;
  }
  if (iVar1 == 2) {
    CRYPTO_clear_free(*(undefined4 *)(param_2[1] + 0x10),*(undefined4 *)(param_2[1] + 0x14),
                      "crypto/cms/cms_asn1.c",0xd2);
  }
  else if (iVar1 == 3) {
    CRYPTO_clear_free(*(undefined4 *)(param_2[1] + 0x10),*(undefined4 *)(param_2[1] + 0x14),
                      "crypto/cms/cms_asn1.c",0xd5);
  }
  return 1;
}
