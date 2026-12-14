// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00075430、FUN_000448aa、FUN_0004361c、FUN_000436b0、FUN_0003380c，使用字符串 "SAE Hash to Element"，并访问全局量 LAB_000448f4，根据条件分支处理。
// 名称：FUN_000448c0
// 地址：0x448c0
// 组件：hostapd
// 反编译器：Ghidra 12.2

BIGNUM * FUN_000448c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  BIGNUM *pBVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  BIGNUM *pBVar10;
  undefined1 auStack_368 [64];
  undefined1 auStack_328 [772];

  iVar1 = FUN_00075430(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
  iVar2 = FUN_00075430(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  if (((iVar1 != 0) && (iVar2 != 0)) && (uVar5 = *(uint *)(param_1 + 0x10), uVar5 < 0x201)) {
    uVar3 = FUN_000448aa(uVar5);
    iVar9 = uVar5 + (uVar5 + 1 >> 1);
    iVar7 = FUN_0004361c(uVar3,param_2,param_3,param_4,param_5,param_6,auStack_368);
    if (-1 < iVar7) {
      iVar7 = FUN_000436b0(uVar3,auStack_368,uVar3,"SAE Hash to Element",auStack_328,iVar9);
      if (-1 < iVar7) {
        FUN_0003380c(2,"SAE: pwd-value",auStack_328,iVar9);
        iVar7 = FUN_00075430(auStack_328,iVar9);
        iVar9 = FUN_00075436(1);
        iVar8 = FUN_00075436(2);
        pBVar6 = BN_new();
        if (((((iVar7 != 0) && (iVar9 != 0)) &&
             ((iVar8 != 0 &&
              ((pBVar6 != (BIGNUM *)0x0 && (iVar4 = FUN_00075580(iVar1,iVar8,pBVar6), -1 < iVar4))))
             )) && (iVar4 = FUN_000754ca(iVar7,pBVar6,iVar7), -1 < iVar4)) &&
           ((iVar4 = FUN_000754b2(iVar7,iVar8,iVar7), -1 < iVar4 &&
            (iVar4 = FUN_00075462(iVar7,auStack_328,0x300,uVar5), -1 < iVar4)))) {
          FUN_0003380c(2,"SAE: pwd-value(reduced)",auStack_328,uVar5);
          pBVar10 = BN_new();
          if ((pBVar10 != (BIGNUM *)0x0) &&
             (((iVar4 = FUN_00075580(iVar1,iVar9,pBVar6), -1 < iVar4 &&
               (iVar4 = FUN_00075598(pBVar6,iVar2,pBVar6), -1 < iVar4)) &&
              (iVar4 = FUN_00075502(iVar7,pBVar6,iVar1,pBVar10), -1 < iVar4)))) {
            FUN_0004371a("SAE: PT",pBVar10,uVar5);
            goto LAB_000448f4;
          }
          FUN_00075458(pBVar10,1);
        }
        pBVar10 = (BIGNUM *)0x0;
        goto LAB_000448f4;
      }
    }
  }
  pBVar10 = (BIGNUM *)0x0;
  pBVar6 = (BIGNUM *)0x0;
  iVar7 = 0;
  iVar8 = 0;
  iVar9 = 0;
LAB_000448f4:
  FUN_00033606(auStack_368,0x40);
  FUN_00033606(auStack_328,0x300);
  FUN_00075458(iVar7,1);
  FUN_00075458(pBVar6,1);
  FUN_00075458(iVar9,0);
  FUN_00075458(iVar8,0);
  FUN_00075458(iVar1,0);
  FUN_00075458(iVar2,0);
  return pBVar10;
}
