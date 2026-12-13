// 功能：调用 PEM_ASN1_read 并返回其结果。
// 名称：PEM_read_X509_CRL
// 地址：0x125078
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_CRL * PEM_read_X509_CRL(FILE *fp,X509_CRL **x,undefined1 *cb,void *u)

{
  X509_CRL *pXVar1;

  pXVar1 = PEM_ASN1_read(d2i_X509_CRL + 1,"X509 CRL",fp,x,cb,u);
  return pXVar1;
}
