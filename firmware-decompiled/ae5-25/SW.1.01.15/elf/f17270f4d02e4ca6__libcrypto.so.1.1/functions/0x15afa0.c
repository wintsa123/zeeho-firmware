// 功能：功能未能确认；可见对 X509_PUBKEY_get 的调用。
// 名称：X509_get_pubkey
// 地址：0x15afa0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * X509_get_pubkey(X509 *x)

{
  EVP_PKEY *pEVar1;

  if (x == (X509 *)0x0) {
    return (EVP_PKEY *)0x0;
  }
  pEVar1 = X509_PUBKEY_get((X509_PUBKEY *)x->ex_kusage);
  return pEVar1;
}
