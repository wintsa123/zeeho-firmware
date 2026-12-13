// 功能：通过过程链接表转发对 ASN1_TIME_set 的调用。
// 名称：ASN1_TIME_set
// 地址：0x16e0c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_TIME * ASN1_TIME_set(ASN1_TIME *s,time_t t)

{
  ASN1_TIME *pAVar1;

  pAVar1 = ASN1_TIME_set(s,t);
  return pAVar1;
}
