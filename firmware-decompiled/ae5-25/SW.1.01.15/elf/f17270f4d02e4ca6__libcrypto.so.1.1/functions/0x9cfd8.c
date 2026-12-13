// 功能：功能未能确认；可见对 SMIME_read_ASN1 的调用。
// 名称：SMIME_read_CMS
// 地址：0x9cfd8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * SMIME_read_CMS(BIO *bio,BIO **bcont)

{
  ASN1_VALUE *pAVar1;

  pAVar1 = SMIME_read_ASN1(bio,bcont,(ASN1_ITEM *)CMS_ContentInfo_it);
  return (CMS_ContentInfo *)pAVar1;
}
