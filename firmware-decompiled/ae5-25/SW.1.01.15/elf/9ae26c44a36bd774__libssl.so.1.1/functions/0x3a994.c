// 功能：调用 PEM_ASN1_read 并返回其结果。
// 名称：PEM_read_SSL_SESSION
// 地址：0x3a994
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

SSL_SESSION * PEM_read_SSL_SESSION(FILE *fp,SSL_SESSION **x,undefined1 *cb,void *u)

{
  SSL_SESSION *pSVar1;

  pSVar1 = PEM_ASN1_read(d2i_SSL_SESSION + 1,"SSL SESSION PARAMETERS",fp,x,cb,u);
  return pSVar1;
}
