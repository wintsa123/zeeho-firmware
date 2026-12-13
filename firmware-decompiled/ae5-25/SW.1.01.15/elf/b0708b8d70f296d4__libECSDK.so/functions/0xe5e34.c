// 功能：通过过程链接表转发对 ASN1_INTEGER_cmp 的调用。
// 名称：ASN1_INTEGER_cmp
// 地址：0xe5e34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_INTEGER_cmp(ASN1_INTEGER *x,ASN1_INTEGER *y)

{
  int iVar1;

  iVar1 = ASN1_INTEGER_cmp(x,y);
  return iVar1;
}
