// 功能：通过过程链接表转发对 ASN1_OCTET_STRING_dup 的调用。
// 名称：ASN1_OCTET_STRING_dup
// 地址：0xde1f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_STRING * ASN1_OCTET_STRING_dup(ASN1_STRING *a)

{
  ASN1_STRING *pAVar1;

  pAVar1 = ASN1_OCTET_STRING_dup(a);
  return pAVar1;
}
