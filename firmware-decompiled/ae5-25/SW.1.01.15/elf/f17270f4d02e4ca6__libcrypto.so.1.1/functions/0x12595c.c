// 功能：调用 PEM_ASN1_read_bio 并返回其结果。
// 名称：PEM_read_bio_EC_PUBKEY
// 地址：0x12595c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_KEY * PEM_read_bio_EC_PUBKEY(BIO *bp,EC_KEY **x,undefined1 *cb,void *u)

{
  EC_KEY *pEVar1;

  pEVar1 = PEM_ASN1_read_bio(d2i_EC_PUBKEY + 1,"PUBLIC KEY",bp,x,cb,u);
  return pEVar1;
}
