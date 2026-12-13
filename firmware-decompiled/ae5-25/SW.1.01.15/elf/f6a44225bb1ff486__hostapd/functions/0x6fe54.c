// 功能：功能未能确认；可见对 BN_new 的调用。
// 名称：FUN_0006fe54
// 地址：0x6fe54
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006fe54(undefined4 param_1,int *param_2,int *param_3)

{
  BIGNUM *pBVar1;
  int iVar2;
  undefined4 uVar3;

  *param_3 = 0;
  *param_2 = 0;
LAB_0006fe62:
  do {
    pBVar1 = BN_new();
    if ((pBVar1 == (BIGNUM *)0x0) || (iVar2 = FUN_000754a2(pBVar1,param_1), iVar2 < 0)) {
      FUN_00075458(pBVar1,0);
      goto LAB_0006fe7c;
    }
    iVar2 = FUN_000756ae(pBVar1,param_1);
    if (iVar2 == 1) {
      if (*param_2 != 0) {
LAB_0006feca:
        FUN_00075458(pBVar1,0);
        goto LAB_0006fec2;
      }
      *param_2 = (int)pBVar1;
    }
    else {
      if ((iVar2 != -1) || (*param_3 != 0)) goto LAB_0006feca;
      *param_3 = (int)pBVar1;
LAB_0006fec2:
      if (*param_2 == 0) goto LAB_0006fe62;
    }
    if (*param_3 != 0) {
LAB_0006fe7c:
      if ((*param_2 == 0) || (*param_3 == 0)) {
        FUN_00075458(*param_2,0);
        FUN_00075458(*param_3,0);
        uVar3 = 0xffffffff;
        *param_3 = 0;
        *param_2 = 0;
      }
      else {
        uVar3 = 0;
      }
      return uVar3;
    }
  } while( true );
}
