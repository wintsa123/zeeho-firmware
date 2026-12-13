// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：ECDSA_SIG_new
// 地址：0x221400
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ECDSA_SIG * ECDSA_SIG_new(void)

{
  ECDSA_SIG *pEVar1;

  pEVar1 = (ECDSA_SIG *)ASN1_item_new((ASN1_ITEM *)ECDSA_SIG_it);
  return pEVar1;
}
