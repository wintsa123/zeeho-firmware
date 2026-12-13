// 功能：调用 PEM_ASN1_write 并返回其结果。
// 名称：PEM_write_X509_REQ_NEW
// 地址：0x12500c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_write_X509_REQ_NEW(FILE *fp,X509_REQ *x)

{
  int iVar1;

  iVar1 = PEM_ASN1_write(i2d_X509_REQ + 1,"NEW CERTIFICATE REQUEST",fp,x,(EVP_CIPHER *)0x0,
                         (uchar *)0x0,0,(undefined1 *)0x0,(void *)0x0);
  return iVar1;
}
