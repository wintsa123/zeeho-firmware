// 功能：通过过程链接表转发对 X509_CERT_AUX_free 的调用。
// 名称：X509_CERT_AUX_free
// 地址：0xe828c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_CERT_AUX_free(X509_CERT_AUX *a)

{
  X509_CERT_AUX_free(a);
  return;
}
