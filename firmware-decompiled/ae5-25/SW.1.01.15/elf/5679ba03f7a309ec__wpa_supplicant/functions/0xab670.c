// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b17d0、FUN_000b17a2、BN_new、FUN_000b139a、FUN_000b13c6，根据条件分支处理，返回处理结果。
// 名称：FUN_000ab670
// 地址：0xab670
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ab670(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  BIGNUM *pBVar3;
  int iVar4;
  int iVar5;
  byte abStack_65 [73];

  uVar1 = FUN_000b17d0();
  iVar2 = FUN_000b17a2(param_1);
  pBVar3 = BN_new();
  iVar4 = FUN_000b139a(1);
  iVar5 = FUN_000b13c6(uVar1,abStack_65 + 1,0x42,iVar2);
  if ((((iVar5 < 0) || ((abStack_65[iVar2] & 3) != 3)) || (pBVar3 == (BIGNUM *)0x0)) ||
     (((iVar4 == 0 || (iVar2 = FUN_000b1416(uVar1,iVar4,pBVar3), iVar2 < 0)) ||
      (iVar2 = FUN_000b15ec(pBVar3,2,pBVar3), iVar2 < 0)))) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_000b1466(param_2,pBVar3,uVar1,param_3);
    iVar2 = iVar2 >> 0x1f;
  }
  FUN_000b13bc(pBVar3,0);
  FUN_000b13bc(iVar4,0);
  return iVar2;
}
