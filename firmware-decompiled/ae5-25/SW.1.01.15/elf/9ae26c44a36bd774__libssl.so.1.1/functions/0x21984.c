// 功能：通过过程链接表转发对 BIO_clear_flags 的调用。
// 名称：BIO_clear_flags
// 地址：0x21984
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BIO_clear_flags(BIO *b,int flags)

{
  BIO_clear_flags(b,flags);
  return;
}
