// 功能：功能未能确认；可见对 X509_NAME_set 的调用。
// 名称：X509_CRL_set_issuer_name
// 地址：0x160a78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_CRL_set_issuer_name(X509_CRL *x,X509_NAME *name)

{
  int iVar1;

  if (x == (X509_CRL *)0x0) {
    return 0;
  }
  iVar1 = X509_NAME_set((X509_NAME **)&x->references,name);
  return iVar1;
}
