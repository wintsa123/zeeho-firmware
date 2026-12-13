// 功能：调用 ASN1_item_i2d_bio 并返回其结果。
// 名称：i2d_CMS_bio
// 地址：0x9ce24
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int i2d_CMS_bio(BIO *bp,CMS_ContentInfo *cms)

{
  int iVar1;

  iVar1 = ASN1_item_i2d_bio((ASN1_ITEM *)CMS_ContentInfo_it,bp,cms);
  return iVar1;
}
