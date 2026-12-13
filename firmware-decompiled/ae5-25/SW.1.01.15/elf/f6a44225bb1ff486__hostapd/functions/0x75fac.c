// 功能：功能未能确认；可见对 d2i_PUBKEY、ERR_get_error 的调用。
// 名称：FUN_00075fac
// 地址：0x75fac
// 组件：hostapd
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_00075fac(uchar *param_1,long param_2)

{
  EVP_PKEY *pkey;
  ulong e;
  char *pcVar1;
  int iVar2;
  undefined4 extraout_r3;
  uchar *local_c;

  local_c = param_1;
  pkey = d2i_PUBKEY((EVP_PKEY **)0x0,&local_c,param_2);
  if (pkey == (EVP_PKEY *)0x0) {
    e = ERR_get_error();
    pcVar1 = ERR_error_string(e,(char *)0x0);
    FUN_000337a0(3,"OpenSSL: d2i_PUBKEY() failed: %s",pcVar1,extraout_r3,param_1);
  }
  else {
    iVar2 = EVP_PKEY_get0_EC_KEY();
    if (iVar2 != 0) {
      return pkey;
    }
  }
  EVP_PKEY_free(pkey);
  return (EVP_PKEY *)0x0;
}
