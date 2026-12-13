// 功能：通过过程链接表转发对 d2i_ASN1_ENUMERATED 的调用。
// 名称：d2i_ASN1_ENUMERATED
// 地址：0xdfb68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_ENUMERATED * d2i_ASN1_ENUMERATED(ASN1_ENUMERATED **a,uchar **in,long len)

{
  ASN1_ENUMERATED *pAVar1;

  pAVar1 = d2i_ASN1_ENUMERATED(a,in,len);
  return pAVar1;
}
