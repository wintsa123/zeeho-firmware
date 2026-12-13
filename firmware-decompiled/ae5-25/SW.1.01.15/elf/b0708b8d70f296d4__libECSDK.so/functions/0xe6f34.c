// 功能：通过过程链接表转发对 X509_free 的调用。
// 名称：X509_free
// 地址：0xe6f34
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_free(X509 *a)

{
  X509_free(a);
  return;
}
