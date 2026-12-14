// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a1c0、FUN_00029e24、BN_new、FUN_000ab5fc、FUN_000b1466，使用字符串 "SAE: Could not compute commit-element"，并访问全局量 LAB_0002a140，根据条件分支处理。
// 名称：FUN_0002ae88
// 地址：0x2ae88
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002ae88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5)

{
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 unaff_r6;
  undefined4 unaff_lr;

  if (((*(int *)(param_5 + 0x4c) == 0) ||
      ((*(int *)(*(int *)(param_5 + 0x4c) + 100) != 0 &&
       (iVar5 = FUN_0002a1c0(param_5,param_1,param_2,param_3,param_4,param_2), iVar5 < 0)))) ||
     ((*(int *)(*(int *)(param_5 + 0x4c) + 0x70) != 0 &&
      (iVar5 = FUN_00029e24(param_5,param_1,param_2,param_3,param_4), iVar5 < 0)))) {
    return -1;
  }
  *(byte *)(param_5 + 0x4a) = *(byte *)(param_5 + 0x4a) & 0xfc;
  pBVar1 = BN_new();
  iVar5 = *(int *)(param_5 + 0x4c);
  if (*(int *)(iVar5 + 0x60) == 0) {
    pBVar2 = BN_new();
    *(BIGNUM **)(iVar5 + 0x60) = pBVar2;
  }
  iVar5 = *(int *)(param_5 + 0x4c);
  if (*(int *)(iVar5 + 0x44) == 0) {
    pBVar2 = BN_new();
    *(BIGNUM **)(iVar5 + 0x44) = pBVar2;
  }
  if (pBVar1 != (BIGNUM *)0x0) {
    iVar5 = *(int *)(param_5 + 0x4c);
    if (((*(int *)(iVar5 + 0x60) != 0) && (*(int *)(iVar5 + 0x44) != 0)) &&
       (iVar5 = FUN_000ab5fc(*(undefined4 *)(iVar5 + 0x78),*(int *)(iVar5 + 0x60),pBVar1,
                             *(int *)(iVar5 + 0x44),unaff_r4,unaff_r5,unaff_r6,unaff_lr), -1 < iVar5
       )) {
      iVar5 = *(int *)(param_5 + 0x4c);
      if (*(int *)(iVar5 + 100) == 0) {
LAB_0002a140:
        iVar5 = *(int *)(param_5 + 0x4c);
        if (*(int *)(iVar5 + 0x70) != 0) {
          if (*(int *)(iVar5 + 0x48) == 0) {
            pBVar2 = BN_new();
            iVar4 = *(int *)(param_5 + 0x4c);
            *(BIGNUM **)(iVar5 + 0x48) = pBVar2;
            if (*(int *)(iVar4 + 0x48) == 0) goto LAB_0002a0d4;
          }
          iVar5 = *(int *)(param_5 + 0x4c);
          iVar5 = FUN_000b1466(*(undefined4 *)(iVar5 + 0x5c),pBVar1,*(undefined4 *)(iVar5 + 0x74),
                               *(undefined4 *)(iVar5 + 0x48));
          if ((iVar5 < 0) ||
             (iVar5 = FUN_000b14a8(*(undefined4 *)(*(int *)(param_5 + 0x4c) + 0x48),
                                   *(undefined4 *)(*(int *)(param_5 + 0x4c) + 0x74)), iVar5 < 0))
          goto LAB_0002a118;
        }
        iVar5 = 0;
        goto LAB_0002a0d6;
      }
      if (*(int *)(iVar5 + 0x4c) == 0) {
        uVar3 = FUN_000b1798();
        iVar4 = *(int *)(param_5 + 0x4c);
        *(undefined4 *)(iVar5 + 0x4c) = uVar3;
        if (*(int *)(iVar4 + 0x4c) == 0) goto LAB_0002a0d4;
      }
      iVar5 = *(int *)(param_5 + 0x4c);
      iVar5 = FUN_000b1930(*(undefined4 *)(iVar5 + 100),*(undefined4 *)(iVar5 + 0x58),pBVar1,
                           *(undefined4 *)(iVar5 + 0x4c));
      if ((-1 < iVar5) &&
         (iVar5 = FUN_000b1952(*(undefined4 *)(*(int *)(param_5 + 0x4c) + 100),
                               *(undefined4 *)(*(int *)(param_5 + 0x4c) + 0x4c)), -1 < iVar5))
      goto LAB_0002a140;
LAB_0002a118:
      FUN_000204c8(2,"SAE: Could not compute commit-element");
    }
  }
LAB_0002a0d4:
  iVar5 = 1;
LAB_0002a0d6:
  FUN_000b13bc(pBVar1,1);
  return -iVar5;
}
