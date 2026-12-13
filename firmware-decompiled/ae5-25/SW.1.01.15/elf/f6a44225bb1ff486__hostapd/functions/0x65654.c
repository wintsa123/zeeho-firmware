// 功能：功能未能确认；可见对 BN_new、EVP_PKEY_free 的调用。
// 名称：FUN_00065654
// 地址：0x65654
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00065654(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  BIGNUM *pBVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar1 = FUN_00076450(param_1[5]);
  iVar2 = FUN_00075834(*param_1);
  iVar3 = FUN_00075834(*param_1);
  pBVar4 = BN_new();
  iVar5 = FUN_00075870(*param_1);
  iVar6 = FUN_0007587c(*param_1);
  if ((((((iVar1 != 0) && (iVar2 != 0)) && (iVar3 != 0)) &&
       ((pBVar4 != (BIGNUM *)0x0 && (iVar5 != 0)))) &&
      ((iVar6 != 0 &&
       ((iVar5 = FUN_000754a2(pBVar4,iVar5), iVar5 == 0 &&
        (iVar5 = FUN_000759cc(*param_1,iVar6,pBVar4,iVar3), iVar5 == 0)))))) &&
     ((iVar1 = FUN_000759cc(*param_1,iVar1,pBVar4,iVar2), iVar1 == 0 &&
      (iVar1 = FUN_000759ac(*param_1,param_1[1],iVar2,iVar2), iVar1 == 0)))) {
    FUN_00075a82(*param_1,iVar3,"DPP: Generated A-NONCE");
    FUN_00075a82(*param_1,iVar2,"DPP: Encrypted E-id to E\'-id");
    EVP_PKEY_free((EVP_PKEY *)param_1[3]);
    EVP_PKEY_free((EVP_PKEY *)param_1[4]);
    uVar7 = FUN_00076184(*param_1,iVar3);
    param_1[3] = uVar7;
    iVar1 = FUN_00076184(*param_1,iVar2);
    param_1[4] = iVar1;
    if ((param_1[3] != 0) && (uVar7 = 0, iVar1 != 0)) goto LAB_00065718;
  }
  uVar7 = 0xffffffff;
LAB_00065718:
  FUN_00075882(iVar2,1);
  FUN_00075882(iVar3,1);
  FUN_00075458(pBVar4,1);
  return uVar7;
}
