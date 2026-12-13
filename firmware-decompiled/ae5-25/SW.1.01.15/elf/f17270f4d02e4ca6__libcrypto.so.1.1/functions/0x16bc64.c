// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：CRL_DIST_POINTS_new
// 地址：0x16bc64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CRL_DIST_POINTS * CRL_DIST_POINTS_new(void)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = ASN1_item_new((ASN1_ITEM *)CRL_DIST_POINTS_it);
  return (CRL_DIST_POINTS *)pAVar1;
}
