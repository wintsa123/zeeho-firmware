// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_get0、OPENSSL_cleanse、ASN1_OCTET_STRING_free，根据条件分支处理。
// 名称：FUN_001119d0
// 地址：0x1119d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_001119d0(EVP_PKEY *param_1)

{
  ASN1_STRING *a;

  a = EVP_PKEY_get0(param_1);
  if (a == (ASN1_STRING *)0x0) {
    return;
  }
  if (a->data != (uchar *)0x0) {
    OPENSSL_cleanse(a->data,a->length);
  }
  ASN1_OCTET_STRING_free(a);
  return;
}
