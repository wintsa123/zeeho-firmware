// 功能：功能未能确认；可见对 EVP_PKEY_get0_DH、DH_up_ref 的调用。
// 名称：EVP_PKEY_get1_DH
// 地址：0x10e858
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

dh_st * EVP_PKEY_get1_DH(EVP_PKEY *pkey)

{
  DH *dh;

  dh = (DH *)EVP_PKEY_get0_DH(pkey);
  if (dh != (DH *)0x0) {
    DH_up_ref(dh);
  }
  return dh;
}
