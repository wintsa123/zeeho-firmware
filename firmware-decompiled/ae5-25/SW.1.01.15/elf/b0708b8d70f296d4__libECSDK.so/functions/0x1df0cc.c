// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// 名称：ASN1_PCTX_new
// 地址：0x1df0cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_PCTX * ASN1_PCTX_new(void)

{
  ASN1_PCTX *pAVar1;

  pAVar1 = CRYPTO_malloc(0x14,"tasn_prn.c",0x57);
  if (pAVar1 == (ASN1_PCTX *)0x0) {
    ERR_put_error(0xd,0xcd,0x41,"tasn_prn.c",0x59);
  }
  else {
    *(undefined4 *)pAVar1 = 0;
    *(undefined4 *)(pAVar1 + 4) = 0;
    *(undefined4 *)(pAVar1 + 8) = 0;
    *(undefined4 *)(pAVar1 + 0xc) = 0;
    *(undefined4 *)(pAVar1 + 0x10) = 0;
  }
  return pAVar1;
}
