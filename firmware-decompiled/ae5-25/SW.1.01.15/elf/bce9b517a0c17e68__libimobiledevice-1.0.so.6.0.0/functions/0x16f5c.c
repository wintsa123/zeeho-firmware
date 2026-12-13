// 功能：通过过程链接表转发对 X509_EXTENSION_free 的调用。
// 名称：X509_EXTENSION_free
// 地址：0x16f5c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_EXTENSION_free(X509_EXTENSION *a)

{
  X509_EXTENSION_free(a);
  return;
}
