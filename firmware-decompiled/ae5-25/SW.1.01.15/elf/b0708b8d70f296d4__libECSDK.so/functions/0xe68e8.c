// 功能：通过过程链接表转发对 d2i_ASN1_UINTEGER 的调用。
// 名称：d2i_ASN1_UINTEGER
// 地址：0xe68e8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_INTEGER * d2i_ASN1_UINTEGER(ASN1_INTEGER **a,uchar **pp,long length)

{
  ASN1_INTEGER *pAVar1;

  pAVar1 = d2i_ASN1_UINTEGER(a,pp,length);
  return pAVar1;
}
