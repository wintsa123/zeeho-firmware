// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_set_word、BN_CTX_start、BN_CTX_get、FUN_00090cb4、FUN_0008ab90，操作全局量 LAB_000925f2、LAB_000926c2，根据条件分支处理，返回处理结果。
// 名称：FUN_000925bc
// 地址：0x925bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIGNUM * FUN_000925bc(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BN_CTX *param_4)

{
  int *piVar1;
  BIGNUM *pBVar2;
  int iVar3;
  BIGNUM *pBVar4;
  int iVar5;
  ulong *puVar6;
  int iVar7;
  ulong *puVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;

  uVar11 = param_2->top;
  uVar9 = param_3->top;
  if (uVar9 == 0 || uVar11 == 0) {
    BN_set_word(param_1,0);
    return (BIGNUM *)0x1;
  }
  BN_CTX_start(param_4);
  iVar10 = uVar11 + uVar9;
  if (param_3 == param_1 || param_2 == param_1) {
    pBVar4 = BN_CTX_get(param_4);
    if (pBVar4 != (BIGNUM *)0x0) goto LAB_000925f2;
  }
  else {
    pBVar4 = param_1;
LAB_000925f2:
    iVar5 = uVar11 - uVar9;
    if (uVar11 == 8 && iVar5 == 0) {
      iVar10 = FUN_00090cb4(pBVar4,0x10);
      if (iVar10 != 0) {
        puVar6 = param_3->d;
        puVar8 = param_2->d;
        pBVar4->top = 0x10;
        FUN_0008ab90(pBVar4->d,puVar8,puVar6);
LAB_000926c2:
        piVar1 = &param_2->neg;
        if (pBVar4 == param_1) {
          param_2 = (BIGNUM *)0x1;
        }
        pBVar4->neg = *piVar1 ^ param_3->neg;
        if (pBVar4 != param_1) {
          pBVar4 = BN_copy(param_1,pBVar4);
          param_2 = (BIGNUM *)(uint)(pBVar4 != (BIGNUM *)0x0);
        }
        goto LAB_00092694;
      }
    }
    else {
      uVar12 = uVar11;
      if (0xf < (int)uVar11) {
        uVar12 = uVar9;
      }
      if (((int)uVar12 < 0x10) || (2 < iVar5 + 1U)) {
        iVar5 = FUN_00090cb4(pBVar4,iVar10);
        if (iVar5 != 0) {
          puVar8 = param_3->d;
          pBVar4->top = iVar10;
          FUN_00091ed8(pBVar4->d,param_2->d,uVar11,puVar8,uVar9);
          goto LAB_000926c2;
        }
      }
      else {
        if (iVar5 == -1) {
          iVar5 = BN_num_bits_word(uVar9);
        }
        else {
          iVar5 = BN_num_bits_word(uVar11);
        }
        iVar7 = 1 << (iVar5 - 1U & 0xff);
        iVar5 = 2 << (iVar5 - 1U & 0xff);
        pBVar2 = BN_CTX_get(param_4);
        if (pBVar2 != (BIGNUM *)0x0) {
          uVar12 = uVar11;
          if ((int)uVar11 < (int)uVar9) {
            uVar12 = uVar9;
          }
          if (iVar7 < (int)uVar12) {
            iVar3 = FUN_00090cb4();
            if ((iVar3 != 0) && (iVar5 = FUN_00090cb4(pBVar4,iVar5 << 2), iVar5 != 0)) {
              FUN_0009227c(pBVar4->d,param_2->d,param_3->d,iVar7,uVar11 - iVar7,uVar9 - iVar7,
                           pBVar2->d);
LAB_00092736:
              pBVar4->top = iVar10;
              goto LAB_000926c2;
            }
          }
          else {
            iVar3 = FUN_00090cb4();
            if ((iVar3 != 0) && (iVar5 = FUN_00090cb4(pBVar4,iVar5 << 1), iVar5 != 0)) {
              FUN_00091f88(pBVar4->d,param_2->d,param_3->d,iVar7,uVar11 - iVar7,uVar9 - iVar7,
                           pBVar2->d);
              goto LAB_00092736;
            }
          }
        }
      }
    }
  }
  param_2 = (BIGNUM *)0x0;
LAB_00092694:
  BN_CTX_end(param_4);
  return param_2;
}
