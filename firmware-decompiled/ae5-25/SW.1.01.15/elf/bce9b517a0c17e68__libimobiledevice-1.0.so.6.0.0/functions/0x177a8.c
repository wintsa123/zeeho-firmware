// 功能：通过过程链接表转发对 X509_free 的调用。
// 名称：X509_free
// 地址：0x177a8
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_free(X509 *a)

{
  X509_free(a);
  return;
}
