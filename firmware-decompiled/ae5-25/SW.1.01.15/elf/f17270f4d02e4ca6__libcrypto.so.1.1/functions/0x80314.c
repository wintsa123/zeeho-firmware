// 功能：功能未能确认；可见对 BIO_s_file、BIO_new 的调用。
// 名称：BIO_new_fp
// 地址：0x80314
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_new_fp(FILE *stream,int close_flag)

{
  BIO_METHOD *type;
  BIO *b;

  type = BIO_s_file();
  b = BIO_new(type);
  if (b != (BIO *)0x0) {
    BIO_set_flags(b,0);
    BIO_ctrl(b,0x6a,close_flag,stream);
  }
  return b;
}
