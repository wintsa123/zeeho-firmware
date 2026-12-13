// 功能：通过过程链接表转发对 BIO_get_retry_reason 的调用。
// 名称：BIO_get_retry_reason
// 地址：0x20e58
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BIO_get_retry_reason(BIO *bio)

{
  int iVar1;

  iVar1 = BIO_get_retry_reason(bio);
  return iVar1;
}
