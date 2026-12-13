// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：ACCESS_DESCRIPTION_new
// 地址：0x16c50c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ACCESS_DESCRIPTION * ACCESS_DESCRIPTION_new(void)

{
  ACCESS_DESCRIPTION *pAVar1;

  pAVar1 = (ACCESS_DESCRIPTION *)ASN1_item_new((ASN1_ITEM *)ACCESS_DESCRIPTION_it);
  return pAVar1;
}
