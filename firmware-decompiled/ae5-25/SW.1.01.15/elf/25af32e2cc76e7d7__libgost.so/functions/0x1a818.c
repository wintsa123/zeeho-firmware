// 功能：功能未能确认；可见对 EVP_PKEY_base_id、EVP_PKEY_get0 的调用。
// 名称：gost_get0_priv_key
// 地址：0x1a818
// 组件：libgost.so
// 反编译器：Ghidra 12.2

BIGNUM * gost_get0_priv_key(EVP_PKEY *param_1)

{
  int iVar1;
  void *pvVar2;
  EC_KEY *key;
  BIGNUM *pBVar3;

  iVar1 = EVP_PKEY_base_id(param_1);
  if (iVar1 == 0x32b) {
    key = EVP_PKEY_get0(param_1);
    if (key == (EC_KEY *)0x0) {
      return (BIGNUM *)0x0;
    }
    pBVar3 = EC_KEY_get0_private_key(key);
    return pBVar3;
  }
  if (iVar1 != 0x32c) {
    return (BIGNUM *)0x0;
  }
  pvVar2 = EVP_PKEY_get0(param_1);
  if (pvVar2 == (void *)0x0) {
    return (BIGNUM *)0x0;
  }
  return *(BIGNUM **)((int)pvVar2 + 0x1c);
}
