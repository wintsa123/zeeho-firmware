// 功能：通过过程链接表转发对 X509_PUBKEY_get 的调用。
// 名称：X509_PUBKEY_get
// 地址：0xe7324
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY * X509_PUBKEY_get(X509_PUBKEY *key)

{
  EVP_PKEY *pEVar1;

  pEVar1 = X509_PUBKEY_get(key);
  return pEVar1;
}
