// 功能：通过过程链接表转发对 ASN1_parse_dump 的调用。
// 名称：ASN1_parse_dump
// 地址：0xe8edc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_parse_dump(BIO *bp,uchar *pp,long len,int indent,int dump)

{
  int iVar1;

  iVar1 = ASN1_parse_dump(bp,pp,len,indent,dump);
  return iVar1;
}
