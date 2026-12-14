// 功能：实现 BN_BLINDING_update：设置、写入或发送数据；调用 ERR_put_error、BN_BLINDING_create_param、BN_mod_mul、bn_mul_mont_fixed_top，使用字符串 "bn_blind.c"，并访问全局量 LAB_001c48a0，根据条件分支处理。
// 名称：BN_BLINDING_update
// 地址：0x1c4838
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_BLINDING_update(BN_BLINDING *b,BN_CTX *ctx)

{
  BN_BLINDING *pBVar1;
  uint uVar2;
  BIGNUM *pBVar3;
  undefined4 uVar4;
  int iVar5;

  if ((*(int *)b == 0) || (pBVar3 = *(BIGNUM **)(b + 4), pBVar3 == (BIGNUM *)0x0)) {
    ERR_put_error(3,0x67,0x6b,"bn_blind.c",0xc4);
    uVar2 = 0;
LAB_001c48a0:
    iVar5 = *(int *)(b + 0x1c);
  }
  else {
    uVar2 = *(uint *)(b + 0x20);
    if (*(int *)(b + 0x1c) == -1) {
      *(undefined4 *)(b + 0x1c) = 1;
      if ((int)(uVar2 << 0x1f) < 0) {
        return 1;
      }
    }
    else {
      iVar5 = *(int *)(b + 0x1c) + 1;
      *(int *)(b + 0x1c) = iVar5;
      if (iVar5 == 0x20) {
        if ((*(int *)(b + 8) != 0) && ((uVar2 & 2) == 0)) {
          pBVar1 = BN_BLINDING_create_param
                             (b,(BIGNUM *)0x0,(BIGNUM *)0x0,ctx,(bn_mod_exp *)0x0,(BN_MONT_CTX *)0x0
                             );
          uVar2 = (uint)(pBVar1 != (BN_BLINDING *)0x0);
          goto LAB_001c48a0;
        }
        if ((int)(uVar2 << 0x1f) < 0) {
          uVar2 = 1;
          goto LAB_001c4884;
        }
      }
      else if ((int)(uVar2 << 0x1f) < 0) {
        return 1;
      }
    }
    if (*(int *)(b + 0x24) == 0) {
      iVar5 = BN_mod_mul(pBVar3,pBVar3,pBVar3,*(BIGNUM **)(b + 0xc),ctx);
      if (iVar5 != 0) {
        pBVar3 = *(BIGNUM **)b;
        iVar5 = BN_mod_mul(pBVar3,pBVar3,pBVar3,*(BIGNUM **)(b + 0xc),ctx);
        uVar2 = (uint)(iVar5 != 0);
        goto LAB_001c48a0;
      }
    }
    else {
      iVar5 = bn_mul_mont_fixed_top(pBVar3,pBVar3,pBVar3,*(int *)(b + 0x24),ctx);
      if (iVar5 != 0) {
        uVar4 = *(undefined4 *)b;
        iVar5 = bn_mul_mont_fixed_top(uVar4,uVar4,uVar4,*(undefined4 *)(b + 0x24),ctx);
        uVar2 = (uint)(iVar5 != 0);
        goto LAB_001c48a0;
      }
    }
    iVar5 = *(int *)(b + 0x1c);
    uVar2 = 0;
  }
  if (iVar5 != 0x20) {
    return uVar2;
  }
LAB_001c4884:
  *(undefined4 *)(b + 0x1c) = 0;
  return uVar2;
}
