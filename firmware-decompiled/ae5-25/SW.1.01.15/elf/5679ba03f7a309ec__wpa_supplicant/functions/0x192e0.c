// 功能：通过过程链接表转发对 X509_STORE_add_lookup 的调用。
// 名称：X509_STORE_add_lookup
// 地址：0x192e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_LOOKUP * X509_STORE_add_lookup(X509_STORE *v,X509_LOOKUP_METHOD *m)

{
  X509_LOOKUP *pXVar1;

  pXVar1 = X509_STORE_add_lookup(v,m);
  return pXVar1;
}
