// 功能：功能未能确认；可见对 EVP_PKEY_new、EVP_PKEY_set1_DH 的调用。
// 名称：FUN_0002c8dc
// 地址：0x2c8dc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_0002c8dc(dh_st *param_1)

{
  EVP_PKEY *pkey;
  int iVar1;
  EVP_PKEY *pEVar2;

  pEVar2 = (EVP_PKEY *)0x0;
  if (param_1 != (dh_st *)0x0) {
    pkey = EVP_PKEY_new();
    iVar1 = EVP_PKEY_set1_DH(pkey,param_1);
    pEVar2 = pkey;
    if (iVar1 < 1) {
      pEVar2 = (EVP_PKEY *)0x0;
      EVP_PKEY_free(pkey);
    }
  }
  return pEVar2;
}
