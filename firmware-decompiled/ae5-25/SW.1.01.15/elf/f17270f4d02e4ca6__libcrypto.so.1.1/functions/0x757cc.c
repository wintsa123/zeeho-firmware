// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// 名称：ASN1_PCTX_new
// 地址：0x757cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_PCTX * ASN1_PCTX_new(void)

{
  ASN1_PCTX *pAVar1;

  pAVar1 = (ASN1_PCTX *)CRYPTO_zalloc(0x14,"crypto/asn1/tasn_prn.c",0x27);
  if (pAVar1 == (ASN1_PCTX *)0x0) {
    ERR_put_error(0xd,0xcd,0x41,"crypto/asn1/tasn_prn.c",0x29);
  }
  return pAVar1;
}
