// 功能：调用 BIO_new_NDEF 并返回其结果。
// 名称：BIO_new_CMS
// 地址：0x9cf1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_new_CMS(BIO *out,CMS_ContentInfo *cms)

{
  BIO *pBVar1;

  pBVar1 = BIO_new_NDEF(out,(ASN1_VALUE *)cms,(ASN1_ITEM *)CMS_ContentInfo_it);
  return pBVar1;
}
