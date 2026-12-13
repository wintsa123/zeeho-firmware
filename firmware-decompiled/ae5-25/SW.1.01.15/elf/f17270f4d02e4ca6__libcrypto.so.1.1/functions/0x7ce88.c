// 功能：功能未能确认。
// 名称：BIO_set_callback_arg
// 地址：0x7ce88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BIO_set_callback_arg(BIO *b,char *arg)

{
  b->init = (int)arg;
  return;
}
