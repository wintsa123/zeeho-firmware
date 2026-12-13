// 功能：功能未能确认；可见对 EC_KEY_up_ref、ERR_put_error 的调用。
// 名称：EVP_PKEY_get1_EC_KEY
// 地址：0x1d3960
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ec_key_st * EVP_PKEY_get1_EC_KEY(EVP_PKEY *pkey)

{
  if (pkey->type == 0x198) {
    EC_KEY_up_ref((EC_KEY *)(pkey->pkey).rsa);
    return (pkey->pkey).ec;
  }
  ERR_put_error(6,0x83,0x8e,"p_lib.c",0x148);
  return (ec_key_st *)0x0;
}
