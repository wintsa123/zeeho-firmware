// 功能：实现 NETSCAPE_SPKI_get_pubkey：查询、读取或获取所需数据；调用 X509_PUBKEY_get，根据条件分支处理，返回处理结果。
// 名称：NETSCAPE_SPKI_get_pubkey
// 地址：0x161104
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * NETSCAPE_SPKI_get_pubkey(NETSCAPE_SPKI *x)

{
  EVP_PKEY *pEVar1;

  if ((x == (NETSCAPE_SPKI *)0x0) || (x->spkac == (NETSCAPE_SPKAC *)0x0)) {
    return (EVP_PKEY *)0x0;
  }
  pEVar1 = X509_PUBKEY_get(x->spkac->pubkey);
  return pEVar1;
}
