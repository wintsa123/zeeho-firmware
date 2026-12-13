// 功能：通过过程链接表转发对 s2i_ASN1_OCTET_STRING 的调用。
// 名称：s2i_ASN1_OCTET_STRING
// 地址：0xe37fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * s2i_ASN1_OCTET_STRING(X509V3_EXT_METHOD *method,X509V3_CTX *ctx,char *str)

{
  ASN1_OCTET_STRING *pAVar1;

  pAVar1 = s2i_ASN1_OCTET_STRING(method,ctx,str);
  return pAVar1;
}
