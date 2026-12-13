// 功能：调用 PEM_ASN1_read_bio 并返回其结果。
// 名称：PEM_read_bio_CMS
// 地址：0x9ce44
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

CMS_ContentInfo * PEM_read_bio_CMS(BIO *bp,CMS_ContentInfo **x,undefined1 *cb,void *u)

{
  CMS_ContentInfo *pCVar1;

  pCVar1 = PEM_ASN1_read_bio(d2i_CMS_ContentInfo + 1,"CMS",bp,x,cb,u);
  return pCVar1;
}
