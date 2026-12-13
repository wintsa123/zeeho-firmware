// 功能：功能未能确认；可见对 EVP_PKEY_get0_RSA、RSA_up_ref 的调用。
// 名称：EVP_PKEY_get1_RSA
// 地址：0x10e728
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

rsa_st * EVP_PKEY_get1_RSA(EVP_PKEY *pkey)

{
  RSA *r;

  r = (RSA *)EVP_PKEY_get0_RSA(pkey);
  if (r != (RSA *)0x0) {
    RSA_up_ref(r);
  }
  return r;
}
