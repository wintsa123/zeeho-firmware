// 功能：通过过程链接表转发对 BIO_test_flags 的调用。
// 名称：BIO_test_flags
// 地址：0x21a34
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_test_flags(BIO *b,int flags)

{
  int iVar1;

  iVar1 = BIO_test_flags(b,flags);
  return iVar1;
}
