// 功能：功能未能确认；可见对 BN_new、EVP_PKEY_free 的调用。
// 名称：FUN_00034ddc
// 地址：0x34ddc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_00034ddc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  EVP_PKEY *pkey;
  EVP_PKEY *pkey_00;
  EVP_PKEY *pEVar1;
  EVP_PKEY *pEVar2;
  EVP_PKEY *pEVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  pkey = (EVP_PKEY *)FUN_000b1f10();
  if (pkey == (EVP_PKEY *)0x0) {
    piVar6 = (int *)0x0;
    pkey_00 = (EVP_PKEY *)0x0;
    pEVar1 = (EVP_PKEY *)0x0;
    pEVar2 = (EVP_PKEY *)0x0;
    pEVar3 = (EVP_PKEY *)0x0;
    goto LAB_00034e7c;
  }
  pkey_00 = (EVP_PKEY *)0x0;
  if ((param_3 == 0) ||
     (pkey_00 = (EVP_PKEY *)FUN_000b1f10(param_3,param_4), pkey_00 == (EVP_PKEY *)0x0)) {
    pEVar1 = pkey_00;
    pEVar2 = pkey_00;
    pEVar3 = pkey_00;
  }
  else {
    FUN_000b25fc(pkey);
    pEVar1 = (EVP_PKEY *)FUN_000b16fc();
    if (pEVar1 == (EVP_PKEY *)0x0) {
      pEVar2 = (EVP_PKEY *)0x0;
      pEVar3 = (EVP_PKEY *)0x0;
    }
    else {
      pEVar2 = (EVP_PKEY *)FUN_000b1798();
      pEVar3 = (EVP_PKEY *)BN_new();
      iVar4 = FUN_000b17d4(pEVar1);
      iVar5 = FUN_000b17e0(pEVar1);
      if (((pEVar2 != (EVP_PKEY *)0x0) && (pEVar3 != (EVP_PKEY *)0x0)) && (iVar4 != 0)) {
        piVar6 = (int *)0x0;
        if (iVar5 == 0) goto LAB_00034e7c;
        iVar4 = FUN_000b1406(pEVar3,iVar4);
        if ((iVar4 == 0) && (iVar4 = FUN_000b1930(pEVar1,iVar5,pEVar3,pEVar2), iVar4 == 0)) {
          FUN_000b19e6(pEVar1,pEVar2,"DPP: Generated random point E-id");
          piVar6 = (int *)FUN_000252ba(0x18);
          if (piVar6 != (int *)0x0) {
            *piVar6 = (int)pEVar1;
            piVar6[1] = (int)pEVar2;
            pEVar2 = (EVP_PKEY *)0x0;
            piVar6[2] = (int)pkey;
            pEVar1 = (EVP_PKEY *)0x0;
            piVar6[5] = (int)pkey_00;
            pkey = (EVP_PKEY *)0x0;
            pkey_00 = (EVP_PKEY *)0x0;
          }
          goto LAB_00034e7c;
        }
      }
    }
  }
  piVar6 = (int *)0x0;
LAB_00034e7c:
  FUN_000b17e6(pEVar2,1);
  EVP_PKEY_free(pkey);
  EVP_PKEY_free(pkey_00);
  FUN_000b13bc(pEVar3,1);
  FUN_000b16c6(pEVar1);
  return piVar6;
}
