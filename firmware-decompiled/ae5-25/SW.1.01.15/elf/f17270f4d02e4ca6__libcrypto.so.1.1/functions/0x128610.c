// 功能：调用 PEM_ASN1_read_bio 并返回其结果。
// 名称：PEM_read_bio_X509_AUX
// 地址：0x128610
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509 * PEM_read_bio_X509_AUX(BIO *bp,X509 **x,undefined1 *cb,void *u)

{
  X509 *pXVar1;

  pXVar1 = PEM_ASN1_read_bio(d2i_X509_AUX + 1,"TRUSTED CERTIFICATE",bp,x,cb,u);
  return pXVar1;
}
