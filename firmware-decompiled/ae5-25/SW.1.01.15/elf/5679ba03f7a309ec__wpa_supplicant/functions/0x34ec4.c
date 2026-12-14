// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000b23b4、FUN_000b1798、BN_new、FUN_000b17d4、FUN_000b17e0，使用字符串 "DPP: Generated A-NONCE"，并访问全局量 LAB_00034f88，根据条件分支处理。
// 名称：FUN_00034ec4
// 地址：0x34ec4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00034ec4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  BIGNUM *pBVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  iVar1 = FUN_000b23b4(param_1[5]);
  iVar2 = FUN_000b1798(*param_1);
  iVar3 = FUN_000b1798(*param_1);
  pBVar4 = BN_new();
  iVar5 = FUN_000b17d4(*param_1);
  iVar6 = FUN_000b17e0(*param_1);
  if ((((((iVar1 != 0) && (iVar2 != 0)) && (iVar3 != 0)) &&
       ((pBVar4 != (BIGNUM *)0x0 && (iVar5 != 0)))) &&
      ((iVar6 != 0 &&
       ((iVar5 = FUN_000b1406(pBVar4,iVar5), iVar5 == 0 &&
        (iVar5 = FUN_000b1930(*param_1,iVar6,pBVar4,iVar3), iVar5 == 0)))))) &&
     ((iVar1 = FUN_000b1930(*param_1,iVar1,pBVar4,iVar2), iVar1 == 0 &&
      (iVar1 = FUN_000b1910(*param_1,param_1[1],iVar2,iVar2), iVar1 == 0)))) {
    FUN_000b19e6(*param_1,iVar3,"DPP: Generated A-NONCE");
    FUN_000b19e6(*param_1,iVar2,"DPP: Encrypted E-id to E\'-id");
    EVP_PKEY_free((EVP_PKEY *)param_1[3]);
    EVP_PKEY_free((EVP_PKEY *)param_1[4]);
    uVar7 = FUN_000b20e8(*param_1,iVar3);
    param_1[3] = uVar7;
    iVar1 = FUN_000b20e8(*param_1,iVar2);
    param_1[4] = iVar1;
    if ((param_1[3] != 0) && (uVar7 = 0, iVar1 != 0)) goto LAB_00034f88;
  }
  uVar7 = 0xffffffff;
LAB_00034f88:
  FUN_000b17e6(iVar2,1);
  FUN_000b17e6(iVar3,1);
  FUN_000b13bc(pBVar4,1);
  return uVar7;
}
