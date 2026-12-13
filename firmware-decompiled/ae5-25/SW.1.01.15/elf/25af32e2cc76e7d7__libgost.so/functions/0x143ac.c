// 功能：通过过程链接表转发对 ASN1_OCTET_STRING_set 的调用。
// 名称：ASN1_OCTET_STRING_set
// 地址：0x143ac
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ASN1_OCTET_STRING_set(ASN1_OCTET_STRING *str,uchar *data,int len)

{
  int iVar1;

  iVar1 = ASN1_OCTET_STRING_set(str,data,len);
  return iVar1;
}
