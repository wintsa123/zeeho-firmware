// 功能：通过过程链接表转发对 PEM_read_bio_X509 的调用。
// 名称：PEM_read_bio_X509
// 地址：0x17628
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509 * PEM_read_bio_X509(BIO *bp,X509 **x,undefined1 *cb,void *u)

{
  X509 *pXVar1;

  pXVar1 = PEM_read_bio_X509(bp,x,cb,u);
  return pXVar1;
}
