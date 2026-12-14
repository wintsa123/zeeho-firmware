// 功能：实现 SSL_get_fd：查询、读取或获取所需数据；调用 SSL_get_rbio、BIO_find_type、BIO_ctrl，根据条件分支处理，返回处理结果。
// 名称：SSL_get_fd
// 地址：0x33968
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int SSL_get_fd(SSL *s)

{
  BIO *pBVar1;
  int aiStack_c [2];

  aiStack_c[0] = -1;
  pBVar1 = SSL_get_rbio(s);
  pBVar1 = BIO_find_type(pBVar1,0x100);
  if (pBVar1 != (BIO *)0x0) {
    BIO_ctrl(pBVar1,0x69,0,aiStack_c);
  }
  return aiStack_c[0];
}
