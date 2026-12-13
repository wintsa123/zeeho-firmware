// 功能：调用 ASN1_d2i_fp 并返回其结果。
// 名称：d2i_PKCS8_fp
// 地址：0x161d00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_SIG * d2i_PKCS8_fp(FILE *fp,X509_SIG **p8)

{
  X509_SIG *pXVar1;

  pXVar1 = ASN1_d2i_fp(X509_SIG_new + 1,d2i_X509_SIG + 1,fp,p8);
  return pXVar1;
}
