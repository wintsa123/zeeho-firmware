// 功能：实现 BN_BLINDING_update：设置、写入或发送数据；调用 ERR_put_error、BN_BLINDING_create_param、BN_mod_mul、FUN_000917c8，使用字符串 "crypto/bn/bn_blind.c"，并访问全局量 LAB_0008bc0a，根据条件分支处理。
// 名称：BN_BLINDING_update
// 地址：0x8bbbc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_BLINDING_update(BN_BLINDING *b,BN_CTX *ctx)

{
  BN_BLINDING *pBVar1;
  BIGNUM *pBVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  if ((*(int *)b == 0) || (pBVar2 = *(BIGNUM **)(b + 4), pBVar2 == (BIGNUM *)0x0)) {
    ERR_put_error(3,0x67,0x6b,"crypto/bn/bn_blind.c",0x62);
    uVar5 = 0;
  }
  else {
    if (*(int *)(b + 0x14) == -1) {
      *(undefined4 *)(b + 0x14) = 1;
LAB_0008bc0a:
      if (*(int *)(b + 0x18) << 0x1f < 0) {
        return 1;
      }
    }
    else {
      iVar4 = *(int *)(b + 0x14) + 1;
      *(int *)(b + 0x14) = iVar4;
      if (iVar4 != 0x20) goto LAB_0008bc0a;
      if (*(int *)(b + 8) == 0) {
        uVar5 = *(uint *)(b + 0x18);
      }
      else {
        uVar5 = *(uint *)(b + 0x18);
        if ((uVar5 & 2) == 0) {
          pBVar1 = BN_BLINDING_create_param
                             (b,(BIGNUM *)0x0,(BIGNUM *)0x0,ctx,(bn_mod_exp *)0x0,(BN_MONT_CTX *)0x0
                             );
          uVar5 = (uint)(pBVar1 != (BN_BLINDING *)0x0);
          goto LAB_0008bc2a;
        }
      }
      if ((int)(uVar5 << 0x1f) < 0) {
        uVar5 = 1;
        goto LAB_0008bc30;
      }
    }
    if (*(int *)(b + 0x1c) == 0) {
      iVar4 = BN_mod_mul(pBVar2,pBVar2,pBVar2,*(BIGNUM **)(b + 0xc),ctx);
      if (iVar4 == 0) goto LAB_0008bc06;
      pBVar2 = *(BIGNUM **)b;
      iVar4 = BN_mod_mul(pBVar2,pBVar2,pBVar2,*(BIGNUM **)(b + 0xc),ctx);
      uVar5 = (uint)(iVar4 != 0);
    }
    else {
      iVar4 = FUN_000917c8(pBVar2,pBVar2);
      if (iVar4 == 0) {
LAB_0008bc06:
        uVar5 = 0;
      }
      else {
        uVar3 = *(undefined4 *)b;
        iVar4 = FUN_000917c8(uVar3,uVar3,uVar3,*(undefined4 *)(b + 0x1c),ctx);
        uVar5 = (uint)(iVar4 != 0);
      }
    }
  }
LAB_0008bc2a:
  if (*(int *)(b + 0x14) != 0x20) {
    return uVar5;
  }
LAB_0008bc30:
  *(undefined4 *)(b + 0x14) = 0;
  return uVar5;
}
