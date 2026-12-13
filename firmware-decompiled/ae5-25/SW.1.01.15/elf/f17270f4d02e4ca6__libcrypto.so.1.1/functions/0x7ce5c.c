// 功能：功能未能确认。
// 名称：BIO_clear_flags
// 地址：0x7ce5c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BIO_clear_flags(BIO *b,int flags)

{
  b->retry_reason = b->retry_reason & ~flags;
  return;
}
