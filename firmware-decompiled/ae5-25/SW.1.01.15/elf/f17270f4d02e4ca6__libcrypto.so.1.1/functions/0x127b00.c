// 功能：调用 PEM_ASN1_read 并返回其结果。
// 名称：PEM_read_PKCS8
// 地址：0x127b00
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_SIG * PEM_read_PKCS8(FILE *fp,X509_SIG **x,undefined1 *cb,void *u)

{
  X509_SIG *pXVar1;

  pXVar1 = PEM_ASN1_read(d2i_X509_SIG + 1,"ENCRYPTED PRIVATE KEY",fp,x,cb,u);
  return pXVar1;
}
