// 功能：功能未能确认。
// 名称：BIO_test_flags
// 地址：0x7ce68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_test_flags(BIO *b,int flags)

{
  return b->retry_reason & flags;
}
