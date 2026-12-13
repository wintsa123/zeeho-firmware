// 功能：功能未能确认；可见对 BIO_s_socket、BIO_new 的调用。
// 名称：SSL_set_fd
// 地址：0x33998
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_set_fd(SSL *s,int fd)

{
  BIO_METHOD *type;
  BIO *bp;

  type = BIO_s_socket();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(0x14,0xc0,7,"ssl/ssl_lib.c",0x539);
    return 0;
  }
  BIO_int_ctrl(bp,0x68,0,fd);
  SSL_set_bio(s,bp,bp);
  return 1;
}
