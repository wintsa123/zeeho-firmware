// 功能：实现 SSL_set_fd：设置、写入或发送数据；调用 BIO_s_socket、BIO_new、ERR_put_error、BIO_int_ctrl、SSL_set_bio，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，返回处理结果。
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
