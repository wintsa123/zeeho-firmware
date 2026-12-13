// 功能：功能未能确认；可见对 EVP_PKEY_new、EVP_PKEY_get1_EC_KEY 的调用。
// 名称：FUN_000b1e5c
// 地址：0xb1e5c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_000b1e5c(undefined4 param_1,EVP_PKEY *param_2)

{
  int *piVar1;
  int iVar2;
  EVP_PKEY *pkey;
  ec_key_st *key;

  piVar1 = (int *)FUN_000252ba(8);
  if (piVar1 != (int *)0x0) {
    iVar2 = FUN_000b16fc(param_1);
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      pkey = EVP_PKEY_new();
      piVar1[1] = (int)pkey;
      if (pkey != (EVP_PKEY *)0x0) {
        key = EVP_PKEY_get1_EC_KEY(param_2);
        iVar2 = EVP_PKEY_assign(pkey,0x198,key);
        if (iVar2 == 1) {
          return piVar1;
        }
      }
    }
  }
  FUN_000b1d68(piVar1);
  return (int *)0x0;
}
