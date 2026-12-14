// 功能：实现 BIO_new_socket：初始化、分配或创建对象并建立所需关联；调用 BIO_s_socket、BIO_new、BIO_int_ctrl，根据条件分支处理，返回处理结果。
// 名称：BIO_new_socket
// 地址：0x80ab0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_new_socket(int sock,int close_flag)

{
  BIO_METHOD *type;
  BIO *bp;

  type = BIO_s_socket();
  bp = BIO_new(type);
  if (bp != (BIO *)0x0) {
    BIO_int_ctrl(bp,0x68,close_flag,sock);
  }
  return bp;
}
