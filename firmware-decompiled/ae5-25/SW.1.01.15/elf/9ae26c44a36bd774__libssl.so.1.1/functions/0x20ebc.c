// 功能：通过过程链接表转发对 BIO_copy_next_retry 的调用。
// 名称：BIO_copy_next_retry
// 地址：0x20ebc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BIO_copy_next_retry(BIO *b)

{
  BIO_copy_next_retry(b);
  return;
}
