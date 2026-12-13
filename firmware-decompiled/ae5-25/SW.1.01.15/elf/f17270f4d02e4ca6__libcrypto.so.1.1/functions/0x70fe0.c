// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：PBE2PARAM_new
// 地址：0x70fe0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PBE2PARAM * PBE2PARAM_new(void)

{
  PBE2PARAM *pPVar1;

  pPVar1 = (PBE2PARAM *)ASN1_item_new((ASN1_ITEM *)PBE2PARAM_it);
  return pPVar1;
}
