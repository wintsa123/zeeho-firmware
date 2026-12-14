// 功能：实现 X509_PUBKEY_get：查询、读取或获取所需数据；调用 X509_PUBKEY_get0、EVP_PKEY_up_ref，根据条件分支处理，返回处理结果。
// 名称：X509_PUBKEY_get
// 地址：0x163328
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * X509_PUBKEY_get(X509_PUBKEY *key)

{
  EVP_PKEY *pEVar1;

  pEVar1 = (EVP_PKEY *)X509_PUBKEY_get0(key);
  if (pEVar1 != (EVP_PKEY *)0x0) {
    EVP_PKEY_up_ref();
  }
  return pEVar1;
}
