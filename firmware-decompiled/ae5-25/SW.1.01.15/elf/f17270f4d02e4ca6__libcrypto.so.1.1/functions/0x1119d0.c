// 功能：功能未能确认；可见对 EVP_PKEY_get0、OPENSSL_cleanse 的调用。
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
