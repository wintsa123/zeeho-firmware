// 功能：功能未能确认；可见对 EVP_PKEY_assign、DH_up_ref 的调用。
// 名称：EVP_PKEY_set1_DH
// 地址：0x10e804
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PKEY_set1_DH(EVP_PKEY *pkey,dh_st *key)

{
  int iVar1;

  iVar1 = EVP_PKEY_assign(pkey,0x1c,key);
  if (iVar1 == 0) {
    return 0;
  }
  DH_up_ref(key);
  return iVar1;
}
