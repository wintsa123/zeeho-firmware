// 功能：实现 BIO_new_ssl：初始化、分配或创建对象并建立所需关联；调用 BIO_f_ssl、BIO_new、SSL_new、BIO_free、SSL_set_accept_state，根据条件分支处理，返回处理结果。
// 名称：BIO_new_ssl
// 地址：0x22804
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_new_ssl(SSL_CTX *ctx,int client)

{
  BIO_METHOD *type;
  BIO *a;
  SSL *s;

  type = BIO_f_ssl();
  a = BIO_new(type);
  if (a != (BIO *)0x0) {
    s = SSL_new(ctx);
    if (s == (SSL *)0x0) {
      BIO_free(a);
      a = (BIO *)0x0;
    }
    else {
      if (client == 0) {
        SSL_set_accept_state(s);
      }
      else {
        SSL_set_connect_state(s);
      }
      BIO_ctrl(a,0x6d,1,s);
    }
  }
  return a;
}
