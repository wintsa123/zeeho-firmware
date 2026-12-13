// 功能：调用 ASN1_STRING_type_new 并返回其结果。
// 名称：ASN1_UNIVERSALSTRING_new
// 地址：0x75e3c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_UNIVERSALSTRING * ASN1_UNIVERSALSTRING_new(void)

{
  ASN1_STRING *pAVar1;

  pAVar1 = ASN1_STRING_type_new(0x1c);
  return pAVar1;
}
