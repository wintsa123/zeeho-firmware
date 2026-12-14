// 功能：实现 NETSCAPE_SPKI_set_pubkey：设置、写入或发送数据；调用 X509_PUBKEY_set，根据条件分支处理，返回处理结果。
// 名称：NETSCAPE_SPKI_set_pubkey
// 地址：0x1610f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int NETSCAPE_SPKI_set_pubkey(NETSCAPE_SPKI *x,EVP_PKEY *pkey)

{
  int iVar1;

  if ((x == (NETSCAPE_SPKI *)0x0) || (x->spkac == (NETSCAPE_SPKAC *)0x0)) {
    return 0;
  }
  iVar1 = X509_PUBKEY_set(&x->spkac->pubkey,pkey);
  return iVar1;
}
