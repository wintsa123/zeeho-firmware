// 功能：调用 ASN1_TIME_adj 并返回其结果。
// 名称：ASN1_TIME_set
// 地址：0x6b2f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_TIME * ASN1_TIME_set(ASN1_TIME *s,time_t t)

{
  ASN1_TIME *pAVar1;

  pAVar1 = ASN1_TIME_adj(s,t,0,0);
  return pAVar1;
}
