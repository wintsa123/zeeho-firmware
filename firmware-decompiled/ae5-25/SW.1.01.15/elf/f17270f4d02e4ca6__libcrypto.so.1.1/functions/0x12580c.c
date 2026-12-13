// 功能：调用 PEM_ASN1_read_bio 并返回其结果。
// 名称：PEM_read_bio_ECPKParameters
// 地址：0x12580c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_GROUP * PEM_read_bio_ECPKParameters(BIO *bp,EC_GROUP **x,undefined1 *cb,void *u)

{
  EC_GROUP *pEVar1;

  pEVar1 = PEM_ASN1_read_bio(d2i_ECPKParameters + 1,"EC PARAMETERS",bp,x,cb,u);
  return pEVar1;
}
