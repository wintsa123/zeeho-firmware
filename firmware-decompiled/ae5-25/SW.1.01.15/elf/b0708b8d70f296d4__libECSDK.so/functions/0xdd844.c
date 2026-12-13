// 功能：通过过程链接表转发对 ASN1_mbstring_copy 的调用。
// 名称：ASN1_mbstring_copy
// 地址：0xdd844
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_mbstring_copy(ASN1_STRING **out,uchar *in,int len,int inform,ulong mask)

{
  int iVar1;

  iVar1 = ASN1_mbstring_copy(out,in,len,inform,mask);
  return iVar1;
}
