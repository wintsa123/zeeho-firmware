// 功能：通过过程链接表转发对 c2i_ASN1_BIT_STRING 的调用。
// 名称：c2i_ASN1_BIT_STRING
// 地址：0xe2358
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_BIT_STRING * c2i_ASN1_BIT_STRING(ASN1_BIT_STRING **a,uchar **pp,long length)

{
  ASN1_BIT_STRING *pAVar1;

  pAVar1 = c2i_ASN1_BIT_STRING(a,pp,length);
  return pAVar1;
}
