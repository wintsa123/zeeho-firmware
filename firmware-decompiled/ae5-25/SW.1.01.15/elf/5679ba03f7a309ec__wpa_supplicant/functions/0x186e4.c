// 功能：通过过程链接表转发对 X509_STORE_free 的调用。
// 名称：X509_STORE_free
// 地址：0x186e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_STORE_free(X509_STORE *v)

{
  X509_STORE_free(v);
  return;
}
