// 功能：通过过程链接表转发对 X509_REVOKED_free 的调用。
// 名称：X509_REVOKED_free
// 地址：0xe09dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_REVOKED_free(X509_REVOKED *a)

{
  X509_REVOKED_free(a);
  return;
}
