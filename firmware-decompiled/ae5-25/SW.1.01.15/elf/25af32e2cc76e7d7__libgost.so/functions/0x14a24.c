// 功能：通过过程链接表转发对 BN_to_ASN1_INTEGER 的调用。
// 名称：BN_to_ASN1_INTEGER
// 地址：0x14a24
// 组件：libgost.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_INTEGER * BN_to_ASN1_INTEGER(BIGNUM *bn,ASN1_INTEGER *ai)

{
  ASN1_INTEGER *pAVar1;

  pAVar1 = BN_to_ASN1_INTEGER(bn,ai);
  return pAVar1;
}
