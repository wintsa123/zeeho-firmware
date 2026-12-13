// 功能：调用 PEM_ASN1_write 并返回其结果。
// 名称：PEM_write_SSL_SESSION
// 地址：0x3aa00
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int PEM_write_SSL_SESSION(FILE *fp,SSL_SESSION *x)

{
  int iVar1;

  iVar1 = PEM_ASN1_write(i2d_SSL_SESSION + 1,"SSL SESSION PARAMETERS",fp,x,(EVP_CIPHER *)0x0,
                         (uchar *)0x0,0,(undefined1 *)0x0,(void *)0x0);
  return iVar1;
}
