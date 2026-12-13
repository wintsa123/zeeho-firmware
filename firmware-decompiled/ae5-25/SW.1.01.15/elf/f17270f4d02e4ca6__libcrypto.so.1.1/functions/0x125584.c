// 功能：调用 PEM_ASN1_write_bio 并返回其结果。
// 名称：PEM_write_bio_DSAPrivateKey
// 地址：0x125584
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_write_bio_DSAPrivateKey
              (BIO *bp,DSA *x,EVP_CIPHER *enc,uchar *kstr,int klen,undefined1 *cb,void *u)

{
  int iVar1;

  iVar1 = PEM_ASN1_write_bio(i2d_DSAPrivateKey + 1,"DSA PRIVATE KEY",bp,x,enc,kstr,klen,cb,u);
  return iVar1;
}
