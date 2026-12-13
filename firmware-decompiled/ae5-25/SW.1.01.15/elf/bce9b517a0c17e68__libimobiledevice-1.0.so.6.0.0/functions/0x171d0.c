// 功能：通过过程链接表转发对 X509_new 的调用。
// 名称：X509_new
// 地址：0x171d0
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509 * X509_new(void)

{
  X509 *pXVar1;

  pXVar1 = X509_new();
  return pXVar1;
}
