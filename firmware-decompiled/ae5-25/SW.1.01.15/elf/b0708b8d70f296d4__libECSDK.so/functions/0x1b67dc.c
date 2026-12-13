// 功能：功能未能确认；可见对 BIO_test_flags、BIO_set_flags 的调用。
// 名称：BIO_copy_next_retry
// 地址：0x1b67dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BIO_copy_next_retry(BIO *b)

{
  int flags;

  flags = BIO_test_flags(b->next_bio,0xf);
  BIO_set_flags(b,flags);
  b->retry_reason = b->next_bio->retry_reason;
  return;
}
