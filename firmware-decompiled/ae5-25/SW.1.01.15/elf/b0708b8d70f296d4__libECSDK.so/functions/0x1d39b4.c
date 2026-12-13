// 功能：功能未能确认；可见对 DH_up_ref、ERR_put_error 的调用。
// 名称：EVP_PKEY_get1_DH
// 地址：0x1d39b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

dh_st * EVP_PKEY_get1_DH(EVP_PKEY *pkey)

{
  dh_st *pdVar1;

  if (pkey->type == 0x1c || pkey->type == 0x398) {
    DH_up_ref((DH *)(pkey->pkey).rsa);
    pdVar1 = (pkey->pkey).dh;
  }
  else {
    ERR_put_error(6,0x77,0x80,"p_lib.c",0x15d);
    pdVar1 = (dh_st *)0x0;
  }
  return pdVar1;
}
