// 功能：通过过程链接表转发对 X509_REQ_free 的调用。
// 名称：X509_REQ_free
// 地址：0xe52c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_REQ_free(X509_REQ *a)

{
  X509_REQ_free(a);
  return;
}
