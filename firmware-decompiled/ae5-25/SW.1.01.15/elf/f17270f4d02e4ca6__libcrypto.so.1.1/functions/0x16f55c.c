// 功能：功能未能确认；可见对 OPENSSL_buf2hexstr 的调用。
// 名称：i2s_ASN1_OCTET_STRING
// 地址：0x16f55c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * i2s_ASN1_OCTET_STRING(X509V3_EXT_METHOD *method,ASN1_OCTET_STRING *ia5)

{
  char *pcVar1;

  pcVar1 = (char *)OPENSSL_buf2hexstr(ia5->data,ia5->length);
  return pcVar1;
}
