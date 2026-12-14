// 功能：实现 ASN1_PCTX_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、ERR_put_error，使用字符串 "crypto/asn1/tasn_prn.c"，根据条件分支处理，返回处理结果。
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
