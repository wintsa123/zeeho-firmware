// 功能：功能未能确认；可见对 BIO_s_datagram、BIO_new 的调用。
// 名称：BIO_new_dgram
// 地址：0x7f85c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_new_dgram(int fd,int close_flag)

{
  BIO_METHOD *type;
  BIO *bp;

  type = BIO_s_datagram();
  bp = BIO_new(type);
  if (bp != (BIO *)0x0) {
    BIO_int_ctrl(bp,0x68,close_flag,fd);
  }
  return bp;
}
