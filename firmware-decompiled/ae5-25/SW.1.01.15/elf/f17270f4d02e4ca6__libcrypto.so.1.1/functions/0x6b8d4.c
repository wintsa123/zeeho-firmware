// 功能：调用 ASN1_UTCTIME_adj 并返回其结果。
// 名称：ASN1_UTCTIME_set
// 地址：0x6b8d4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_UTCTIME * ASN1_UTCTIME_set(ASN1_UTCTIME *s,time_t t)

{
  ASN1_UTCTIME *pAVar1;

  pAVar1 = ASN1_UTCTIME_adj(s,t,0,0);
  return pAVar1;
}
