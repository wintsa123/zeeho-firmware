// 功能：调用 BIO_new_NDEF 并返回其结果。
// 名称：BIO_new_PKCS7
// 地址：0x12c024
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_new_PKCS7(BIO *out,PKCS7 *p7)

{
  BIO *pBVar1;

  pBVar1 = BIO_new_NDEF(out,(ASN1_VALUE *)p7,(ASN1_ITEM *)PKCS7_it);
  return pBVar1;
}
