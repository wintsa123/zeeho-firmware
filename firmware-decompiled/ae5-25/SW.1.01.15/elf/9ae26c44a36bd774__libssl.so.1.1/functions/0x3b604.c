// 功能：功能未能确认；可见对 BIO_s_file、BIO_new 的调用。
// 名称：SSL_SESSION_print_fp
// 地址：0x3b604
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_SESSION_print_fp(FILE *fp,SSL_SESSION *ses)

{
  BIO_METHOD *type;
  BIO *bp;
  int iVar1;

  type = BIO_s_file();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(0x14,0xbe,7,"ssl/ssl_txt.c",0x16);
    return 0;
  }
  BIO_ctrl(bp,0x6a,0,fp);
  iVar1 = SSL_SESSION_print(bp,ses);
  BIO_free(bp);
  return iVar1;
}
