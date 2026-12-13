// 功能：通过过程链接表转发对 ASN1_STRING_set_by_NID 的调用。
// 名称：ASN1_STRING_set_by_NID
// 地址：0xe6ecc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_STRING * ASN1_STRING_set_by_NID(ASN1_STRING **out,uchar *in,int inlen,int inform,int nid)

{
  ASN1_STRING *pAVar1;

  pAVar1 = ASN1_STRING_set_by_NID(out,in,inlen,inform,nid);
  return pAVar1;
}
