// 功能：功能未能确认；可见对 EVP_PKEY_get0、EC_KEY_get0_group 的调用。
// 名称：FUN_000193a0
// 地址：0x193a0
// 组件：libgost.so
// 反编译器：Ghidra 12.2

int FUN_000193a0(EVP_PKEY *param_1)

{
  EC_KEY *key;
  EC_GROUP *pEVar1;
  int iVar2;

  key = EVP_PKEY_get0(param_1);
  if (key == (EC_KEY *)0x0) {
    return 1;
  }
  pEVar1 = EC_KEY_get0_group(key);
  iVar2 = 1 - (int)pEVar1;
  if ((EC_GROUP *)0x1 < pEVar1) {
    iVar2 = 0;
  }
  return iVar2;
}
