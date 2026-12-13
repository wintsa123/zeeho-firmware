// 功能：调用 ASN1_item_d2i_bio 并返回其结果。
// 名称：d2i_CMS_bio
// 地址：0x9ce04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * d2i_CMS_bio(BIO *bp,CMS_ContentInfo **cms)

{
  CMS_ContentInfo *pCVar1;

  pCVar1 = ASN1_item_d2i_bio((ASN1_ITEM *)CMS_ContentInfo_it,bp,cms);
  return pCVar1;
}
