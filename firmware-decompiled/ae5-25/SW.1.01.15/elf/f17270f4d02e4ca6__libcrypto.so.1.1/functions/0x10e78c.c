// 功能：功能未能确认；可见对 EVP_PKEY_get0_DSA、DSA_up_ref 的调用。
// 名称：EVP_PKEY_get1_DSA
// 地址：0x10e78c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

dsa_st * EVP_PKEY_get1_DSA(EVP_PKEY *pkey)

{
  DSA *r;

  r = (DSA *)EVP_PKEY_get0_DSA(pkey);
  if (r != (DSA *)0x0) {
    DSA_up_ref(r);
  }
  return r;
}
