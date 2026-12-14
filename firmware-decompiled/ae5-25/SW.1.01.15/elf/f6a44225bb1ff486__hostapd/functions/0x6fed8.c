// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007586c、FUN_0007583e、BN_new、FUN_00075430、FUN_00075580，操作全局量 DAT_0009d9c3、LAB_0006ff38，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006fed8
// 地址：0x6fed8
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_0006fed8(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte abStack_6c [72];

  uVar1 = FUN_0007586c();
  iVar2 = FUN_0007583e(param_1);
  pBVar3 = BN_new();
  pBVar4 = BN_new();
  iVar5 = FUN_00075430(&DAT_0009d9c3,1);
  if (((((pBVar3 == (BIGNUM *)0x0) || (pBVar4 == (BIGNUM *)0x0)) || (iVar5 == 0)) ||
      ((iVar6 = FUN_00075580(uVar1,iVar5,pBVar4), iVar6 < 0 ||
       (iVar6 = FUN_000754a2(pBVar3,pBVar4), iVar6 < 0)))) ||
     (iVar6 = FUN_000754b2(pBVar3,iVar5,pBVar3), iVar6 < 0)) {
    FUN_00075458(pBVar3,0);
    pBVar3 = (BIGNUM *)0x0;
  }
  FUN_00075458(pBVar4,0);
  FUN_00075458(iVar5,0);
  if (pBVar3 == (BIGNUM *)0x0) {
    return 0xffffffff;
  }
  pBVar4 = BN_new();
  if (((pBVar4 != (BIGNUM *)0x0) && (iVar5 = FUN_00075616(param_4,pBVar3,uVar1,pBVar4), -1 < iVar5))
     && (iVar5 = FUN_00075616(pBVar4,pBVar3,uVar1,pBVar4), -1 < iVar5)) {
    uVar8 = BN_is_odd(pBVar3);
    uVar8 = uVar8 - 1 & ~uVar8;
    pbVar9 = abStack_6c;
    for (iVar5 = 0; iVar2 != iVar5; iVar5 = iVar5 + 1) {
      *pbVar9 = (byte)((int)uVar8 >> 0x1f) &
                (*(byte *)(param_3 + iVar5) ^ *(byte *)(param_2 + iVar5)) ^
                *(byte *)(param_2 + iVar5);
      pbVar9 = pbVar9 + 1;
    }
    iVar2 = FUN_00075430(abStack_6c,iVar2);
    if (iVar2 != 0) {
      iVar5 = FUN_00075616(pBVar4,iVar2,uVar1,pBVar4);
      if (-1 < iVar5) {
        uVar7 = FUN_000756ae(pBVar4,uVar1);
        if (uVar7 != 0xfffffffe) {
          uVar7 = uVar7 ^ (int)uVar8 >> 0x1f & 0xfffffffeU;
          uVar8 = ((uVar7 ^ 1) - 1 & ~uVar7) >> 0x1f;
          goto LAB_0006ff38;
        }
      }
      uVar8 = 0xffffffff;
      goto LAB_0006ff38;
    }
  }
  uVar8 = 0xffffffff;
  iVar2 = 0;
LAB_0006ff38:
  FUN_00075458(pBVar4,1);
  FUN_00075458(pBVar3,1);
  FUN_00075458(iVar2,1);
  return uVar8;
}
