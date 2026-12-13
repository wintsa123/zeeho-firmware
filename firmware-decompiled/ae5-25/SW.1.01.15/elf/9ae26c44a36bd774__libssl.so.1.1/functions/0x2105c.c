// 功能：通过过程链接表转发对 BIO_push 的调用。
// 名称：BIO_push
// 地址：0x2105c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIO * BIO_push(BIO *b,BIO *append)

{
  BIO *pBVar1;

  pBVar1 = BIO_push(b,append);
  return pBVar1;
}
