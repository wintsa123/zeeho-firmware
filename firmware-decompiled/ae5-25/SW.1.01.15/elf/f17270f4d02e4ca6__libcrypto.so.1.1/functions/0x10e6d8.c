// 功能：功能未能确认；可见对 EVP_PKEY_assign、RSA_up_ref 的调用。
// 名称：EVP_PKEY_set1_RSA
// 地址：0x10e6d8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_set1_RSA(EVP_PKEY *pkey,rsa_st *key)

{
  int iVar1;

  iVar1 = EVP_PKEY_assign(pkey,6,key);
  if (iVar1 == 0) {
    return 0;
  }
  RSA_up_ref(key);
  return iVar1;
}
