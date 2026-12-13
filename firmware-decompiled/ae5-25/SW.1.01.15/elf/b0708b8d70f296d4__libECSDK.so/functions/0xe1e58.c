// 功能：通过过程链接表转发对 i2d_ASN1_bytes 的调用。
// 名称：i2d_ASN1_bytes
// 地址：0xe1e58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ASN1_bytes(ASN1_STRING *a,uchar **pp,int tag,int xclass)

{
  int iVar1;

  iVar1 = i2d_ASN1_bytes(a,pp,tag,xclass);
  return iVar1;
}
