// 功能：功能未能确认；可见对 X509_PUBKEY_set 的调用。
// 名称：X509_REQ_set_pubkey
// 地址：0x2145a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_set_pubkey(X509_REQ *x,EVP_PKEY *pkey)

{
  int iVar1;

  if ((x == (X509_REQ *)0x0) || (x->req_info == (X509_REQ_INFO *)0x0)) {
    return 0;
  }
  iVar1 = X509_PUBKEY_set(&x->req_info->pubkey,pkey);
  return iVar1;
}
