// 功能：功能未能确认；可见对 BIO_test_flags、BIO_set_flags 的调用。
// 名称：BIO_copy_next_retry
// 地址：0x7d98c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BIO_copy_next_retry(BIO *b)

{
  int flags;

  flags = BIO_test_flags(b->prev_bio,0xf);
  BIO_set_flags(b,flags);
  b->num = b->prev_bio->num;
  return;
}
