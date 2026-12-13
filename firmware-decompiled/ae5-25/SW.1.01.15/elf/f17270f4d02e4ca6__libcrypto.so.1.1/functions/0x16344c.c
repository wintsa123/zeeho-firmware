// 功能：功能未能确认；可见对 d2i_PUBKEY、EVP_PKEY_get1_DSA 的调用。
// 名称：d2i_DSA_PUBKEY
// 地址：0x16344c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DSA * d2i_DSA_PUBKEY(DSA **a,uchar **pp,long length)

{
  EVP_PKEY *pkey;
  dsa_st *pdVar1;
  uchar *local_1c [2];

  local_1c[0] = *pp;
  pkey = d2i_PUBKEY((EVP_PKEY **)0x0,local_1c,length);
  if (pkey != (EVP_PKEY *)0x0) {
    pdVar1 = EVP_PKEY_get1_DSA(pkey);
    EVP_PKEY_free(pkey);
    if (pdVar1 != (dsa_st *)0x0) {
      *pp = local_1c[0];
      if (a != (DSA **)0x0) {
        DSA_free(*a);
        *a = pdVar1;
      }
      return pdVar1;
    }
  }
  return (DSA *)0x0;
}
