// 功能：通过过程链接表转发对 X509_PUBKEY_free 的调用。
// 名称：X509_PUBKEY_free
// 地址：0xe49cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void X509_PUBKEY_free(X509_PUBKEY *a)

{
  X509_PUBKEY_free(a);
  return;
}
