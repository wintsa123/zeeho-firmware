// 功能：功能未能确认；可见对 EVP_PKEY_free 的调用。
// 名称：FUN_00033418
// 地址：0x33418
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00033418(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  EVP_PKEY *pkey;
  undefined4 uVar3;
  char *pcVar4;

  iVar2 = FUN_00033298();
  if (iVar2 < 0) {
    pcVar4 = "DPP: Failed to hash public key";
  }
  else {
    pkey = (EVP_PKEY *)FUN_000b1f10(param_2,param_3);
    if (pkey != (EVP_PKEY *)0x0) {
      uVar1 = FUN_000b25fc();
      iVar2 = FUN_00032d64(uVar1);
      *(int *)(param_1 + 0xf0) = iVar2;
      if (iVar2 == 0) {
        uVar3 = FUN_000b25fc(pkey);
        FUN_000204c8(2,"DPP: Unsupported SubjectPublicKeyInfo curve: group %d",uVar3);
        EVP_PKEY_free(pkey);
        return 0xffffffff;
      }
      *(EVP_PKEY **)(param_1 + 0xac) = pkey;
      return 0;
    }
    pcVar4 = "DPP: Could not parse URI public-key SubjectPublicKeyInfo";
  }
  FUN_000204c8(2,pcVar4);
  return 0xffffffff;
}
