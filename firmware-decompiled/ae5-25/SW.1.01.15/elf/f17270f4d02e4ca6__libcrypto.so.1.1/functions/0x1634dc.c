// 功能：实现 d2i_EC_PUBKEY：处理相关业务逻辑；调用 d2i_PUBKEY、EVP_PKEY_get1_EC_KEY、EVP_PKEY_free、EC_KEY_free，根据条件分支处理，返回处理结果。
// 名称：d2i_EC_PUBKEY
// 地址：0x1634dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_KEY * d2i_EC_PUBKEY(EC_KEY **a,uchar **pp,long length)

{
  EVP_PKEY *pkey;
  ec_key_st *peVar1;
  uchar *local_1c [2];

  local_1c[0] = *pp;
  pkey = d2i_PUBKEY((EVP_PKEY **)0x0,local_1c,length);
  if (pkey != (EVP_PKEY *)0x0) {
    peVar1 = EVP_PKEY_get1_EC_KEY(pkey);
    EVP_PKEY_free(pkey);
    if (peVar1 != (ec_key_st *)0x0) {
      *pp = local_1c[0];
      if (a != (EC_KEY **)0x0) {
        EC_KEY_free(*a);
        *a = peVar1;
      }
      return peVar1;
    }
  }
  return (EC_KEY *)0x0;
}
