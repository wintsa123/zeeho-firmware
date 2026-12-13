// 功能：功能未能确认；可见对 RSA_up_ref、ERR_put_error 的调用。
// 名称：EVP_PKEY_get1_RSA
// 地址：0x1d38b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

rsa_st * EVP_PKEY_get1_RSA(EVP_PKEY *pkey)

{
  if (pkey->type == 6) {
    RSA_up_ref((pkey->pkey).rsa);
    return (pkey->pkey).rsa;
  }
  ERR_put_error(6,0x79,0x7f,"p_lib.c",0x11f);
  return (rsa_st *)0x0;
}
