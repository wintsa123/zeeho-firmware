// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007586c、FUN_0007583e、BN_new、FUN_00075436、FUN_00075462，根据条件分支处理，返回处理结果。
// 名称：FUN_000700a8
// 地址：0x700a8
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_000700a8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  BIGNUM *pBVar3;
  int iVar4;
  int iVar5;
  byte abStack_65 [73];

  uVar1 = FUN_0007586c();
  iVar2 = FUN_0007583e(param_1);
  pBVar3 = BN_new();
  iVar4 = FUN_00075436(1);
  iVar5 = FUN_00075462(uVar1,abStack_65 + 1,0x42,iVar2);
  if ((((iVar5 < 0) || ((abStack_65[iVar2] & 3) != 3)) || (pBVar3 == (BIGNUM *)0x0)) ||
     (((iVar4 == 0 || (iVar2 = FUN_000754b2(uVar1,iVar4,pBVar3), iVar2 < 0)) ||
      (iVar2 = FUN_00075688(pBVar3,2,pBVar3), iVar2 < 0)))) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_00075502(param_2,pBVar3,uVar1,param_3);
    iVar2 = iVar2 >> 0x1f;
  }
  FUN_00075458(pBVar3,0);
  FUN_00075458(iVar4,0);
  return iVar2;
}
