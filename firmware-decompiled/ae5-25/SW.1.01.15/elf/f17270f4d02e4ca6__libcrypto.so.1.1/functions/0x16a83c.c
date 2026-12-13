// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：CERTIFICATEPOLICIES_new
// 地址：0x16a83c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CERTIFICATEPOLICIES * CERTIFICATEPOLICIES_new(void)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_new((ASN1_ITEM *)CERTIFICATEPOLICIES_it);
  return (CERTIFICATEPOLICIES *)pAVar1;
}
