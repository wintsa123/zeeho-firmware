// 功能：功能未能确认；可见对 ASN1_item_new 的调用。
// 名称：RSA_PSS_PARAMS_new
// 地址：0x137f6c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_PSS_PARAMS * RSA_PSS_PARAMS_new(void)

{
  RSA_PSS_PARAMS *pRVar1;

  pRVar1 = (RSA_PSS_PARAMS *)ASN1_item_new((ASN1_ITEM *)RSA_PSS_PARAMS_it);
  return pRVar1;
}
