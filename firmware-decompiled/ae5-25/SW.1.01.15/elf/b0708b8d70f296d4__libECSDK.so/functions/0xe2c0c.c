// 功能：通过过程链接表转发对 ASN1_BIT_STRING_set_bit 的调用。
// 名称：ASN1_BIT_STRING_set_bit
// 地址：0xe2c0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_BIT_STRING_set_bit(ASN1_BIT_STRING *a,int n,int value)

{
  int iVar1;

  iVar1 = ASN1_BIT_STRING_set_bit(a,n,value);
  return iVar1;
}
