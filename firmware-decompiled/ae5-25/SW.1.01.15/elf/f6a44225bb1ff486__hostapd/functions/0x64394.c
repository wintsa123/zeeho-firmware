// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076698、FUN_00075798、FUN_00075870、FUN_00076450、FUN_00076462，使用字符串 "DPP: L.x"，并访问全局量 LAB_00064462，根据条件分支处理。
// 名称：FUN_00064394
// 地址：0x64394
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00064394(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  BIGNUM *pBVar6;
  int iVar7;
  BIGNUM *pBVar8;
  undefined4 uVar9;

  FUN_00076698(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xac));
  iVar1 = FUN_00075798();
  if (iVar1 == 0) {
    iVar7 = 0;
    pBVar6 = (BIGNUM *)0x0;
    pBVar8 = (BIGNUM *)0x0;
  }
  else {
    iVar2 = FUN_00075870();
    iVar3 = FUN_00076450(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xac));
    iVar4 = FUN_00076462(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xac));
    iVar5 = FUN_00076462(*(undefined4 *)(param_1 + 0xe4));
    pBVar6 = BN_new();
    iVar7 = FUN_00075834(iVar1);
    pBVar8 = BN_new();
    if ((((((iVar2 != 0) && (iVar3 != 0)) && (iVar4 != 0)) &&
         ((iVar5 != 0 && (pBVar6 != (BIGNUM *)0x0)))) &&
        ((iVar7 != 0 &&
         ((pBVar8 != (BIGNUM *)0x0 && (iVar2 = FUN_000755d8(iVar4,iVar5,iVar2,pBVar6), iVar2 == 0)))
         ))) && ((iVar2 = FUN_000759cc(iVar1,iVar3,pBVar6,iVar7), iVar2 == 0 &&
                 (iVar2 = FUN_0007588c(iVar1,iVar7,pBVar8), iVar2 == 0)))) {
      iVar2 = FUN_00075462(pBVar8,param_1 + 0x220,0x42,*(undefined4 *)(param_1 + 0x18c));
      if (-1 < iVar2) {
        FUN_0003380c(2,"DPP: L.x",param_1 + 0x220,*(undefined4 *)(param_1 + 0x18c));
        *(undefined4 *)(param_1 + 0x264) = *(undefined4 *)(param_1 + 0x18c);
        uVar9 = 0;
        goto LAB_00064462;
      }
    }
  }
  uVar9 = 0xffffffff;
LAB_00064462:
  FUN_00075458(pBVar8,1);
  FUN_00075458(pBVar6,1);
  FUN_00075882(iVar7,1);
  FUN_00075762(iVar1);
  return uVar9;
}
