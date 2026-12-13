// 功能：调用 ASN1_STRING_type_new 并返回其结果。
// 名称：ASN1_GENERALIZEDTIME_new
// 地址：0x75dc4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_GENERALIZEDTIME * ASN1_GENERALIZEDTIME_new(void)

{
  ASN1_STRING *pAVar1;

  pAVar1 = ASN1_STRING_type_new(0x18);
  return pAVar1;
}
