// 功能：功能未能确认。
// 名称：BIO_set_flags
// 地址：0x7ce70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BIO_set_flags(BIO *b,int flags)

{
  b->retry_reason = b->retry_reason | flags;
  return;
}
