// 功能：通过过程链接表转发对 ASN1_STRING_length 的调用。
// 名称：ASN1_STRING_length
// 地址：0x312294
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ASN1_STRING_length(ASN1_STRING *x)

{
  int iVar1;

  iVar1 = ASN1_STRING_length(x);
  return iVar1;
}
