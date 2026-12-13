// 功能：通过过程链接表转发对 PKCS7_get_signed_attribute 的调用。
// 名称：PKCS7_get_signed_attribute
// 地址：0xe03f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_TYPE * PKCS7_get_signed_attribute(PKCS7_SIGNER_INFO *si,int nid)

{
  ASN1_TYPE *pAVar1;

  pAVar1 = PKCS7_get_signed_attribute(si,nid);
  return pAVar1;
}
