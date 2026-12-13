// 功能：通过过程链接表转发对 ASN1_mbstring_ncopy 的调用。
// 名称：ASN1_mbstring_ncopy
// 地址：0xe0708
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_mbstring_ncopy(ASN1_STRING **out,uchar *in,int len,int inform,ulong mask,long minsize,
                       long maxsize)

{
  int iVar1;

  iVar1 = ASN1_mbstring_ncopy(out,in,len,inform,mask,minsize,maxsize);
  return iVar1;
}
