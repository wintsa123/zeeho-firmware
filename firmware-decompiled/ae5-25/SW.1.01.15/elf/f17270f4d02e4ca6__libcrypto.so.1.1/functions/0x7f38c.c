// 功能：功能未能确认；可见对 BIO_s_connect、BIO_new 的调用。
// 名称：BIO_new_connect
// 地址：0x7f38c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_new_connect(char *host_port)

{
  BIO_METHOD *type;
  BIO *bp;
  long lVar1;

  type = BIO_s_connect();
  bp = BIO_new(type);
  if ((bp == (BIO *)0x0) || (lVar1 = BIO_ctrl(bp,100,0,host_port), lVar1 != 0)) {
    return bp;
  }
  BIO_free(bp);
  return (BIO *)0x0;
}
