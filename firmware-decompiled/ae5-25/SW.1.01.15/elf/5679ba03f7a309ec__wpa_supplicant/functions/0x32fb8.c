// 功能：功能未能确认；可见对 EVP_PKEY_free 的调用。
// 名称：FUN_00032fb8
// 地址：0x32fb8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

EVP_PKEY * FUN_00032fb8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  EVP_PKEY *pkey;
  uint uVar1;
  int iVar2;

  pkey = (EVP_PKEY *)FUN_000b1eae(param_2,param_3,param_3,param_4,param_4);
  if (pkey == (EVP_PKEY *)0x0) {
    FUN_000204c8(3,"DPP: Failed to parse private key");
  }
  else {
    uVar1 = FUN_000b25fc();
    if ((int)uVar1 < 0) {
      EVP_PKEY_free(pkey);
      pkey = (EVP_PKEY *)0x0;
    }
    else {
      iVar2 = FUN_00032d64(uVar1 & 0xffff);
      *param_1 = iVar2;
      if (iVar2 == 0) {
        FUN_000204c8(3,"DPP: Unsupported curve (group=%d) in pre-assigned key",uVar1);
        EVP_PKEY_free(pkey);
        pkey = (EVP_PKEY *)0x0;
      }
    }
  }
  return pkey;
}
