// 功能：通过过程链接表转发对 PKCS7_digest_from_attributes 的调用。
// 名称：PKCS7_digest_from_attributes
// 地址：0xdd7d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING * PKCS7_digest_from_attributes(stack_st_X509_ATTRIBUTE *sk)

{
  ASN1_OCTET_STRING *pAVar1;

  pAVar1 = PKCS7_digest_from_attributes(sk);
  return pAVar1;
}
