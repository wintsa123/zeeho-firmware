// 功能：功能未能确认；可见对 d2i_X509_REQ、X509_REQ_get_pubkey 的调用。
// 名称：FUN_00076868
// 地址：0x76868
// 组件：hostapd
// 反编译器：Ghidra 12.2

X509_REQ * FUN_00076868(int param_1)

{
  X509_REQ *req;
  EVP_PKEY *r;
  int iVar1;
  uchar *local_c;

  local_c = *(uchar **)(param_1 + 8);
  req = d2i_X509_REQ((X509_REQ **)0x0,&local_c,*(long *)(param_1 + 4));
  if ((req != (X509_REQ *)0x0) &&
     ((r = X509_REQ_get_pubkey(req), r == (EVP_PKEY *)0x0 ||
      (iVar1 = X509_REQ_verify(req,r), iVar1 != 1)))) {
    X509_REQ_free(req);
    req = (X509_REQ *)0x0;
  }
  return req;
}
