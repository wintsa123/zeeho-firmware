// 功能：调用 PEM_ASN1_read_bio 并返回其结果。
// 名称：PEM_read_bio_DSA_PUBKEY
// 地址：0x1255fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DSA * PEM_read_bio_DSA_PUBKEY(BIO *bp,DSA **x,undefined1 *cb,void *u)

{
  DSA *pDVar1;

  pDVar1 = PEM_ASN1_read_bio(d2i_DSA_PUBKEY + 1,"PUBLIC KEY",bp,x,cb,u);
  return pDVar1;
}
