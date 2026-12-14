// 功能：实现 BN_gcd：处理相关业务逻辑；调用 BN_CTX_start、BN_CTX_get、BN_copy、BN_cmp、BN_lshift，操作全局量 LAB_001c49d4、LAB_001c49d6，根据条件分支处理，包含循环遍历。
// 名称：BN_gcd
// 地址：0x1c49a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_gcd(BIGNUM *r,BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  BIGNUM *a_00;
  BIGNUM *pBVar1;
  BIGNUM *pBVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  BN_CTX_start(ctx);
  a_00 = BN_CTX_get(ctx);
  pBVar1 = BN_CTX_get(ctx);
  if (((a_00 != (BIGNUM *)0x0 && pBVar1 != (BIGNUM *)0x0) &&
      (pBVar2 = BN_copy(a_00,a), pBVar2 != (BIGNUM *)0x0)) &&
     (pBVar2 = BN_copy(pBVar1,b), pBVar2 != (BIGNUM *)0x0)) {
    a_00->neg = 0;
    pBVar1->neg = 0;
    iVar5 = 0;
    do {
      iVar3 = BN_cmp(a_00,pBVar1);
      pBVar2 = a_00;
      if (-1 < iVar3) {
        pBVar2 = pBVar1;
        pBVar1 = a_00;
      }
      while( true ) {
        a_00 = pBVar1;
        pBVar1 = pBVar2;
        iVar3 = pBVar1->top;
        if (iVar3 == 0) {
          if ((iVar5 != 0) && (iVar5 = BN_lshift(a_00,a_00,iVar5), iVar5 == 0)) goto LAB_001c49d4;
          pBVar1 = BN_copy(r,a_00);
          uVar4 = (uint)(pBVar1 != (BIGNUM *)0x0);
          goto LAB_001c49d6;
        }
        if ((0 < a_00->top) && ((int)(*a_00->d << 0x1f) < 0)) {
          if ((iVar3 < 1) || (-1 < (int)(*pBVar1->d << 0x1f))) {
            iVar3 = BN_rshift1(pBVar1,pBVar1);
          }
          else {
            iVar3 = BN_sub(a_00,a_00,pBVar1);
            if (iVar3 == 0) goto LAB_001c49d4;
            iVar3 = BN_rshift1(a_00,a_00);
          }
          goto joined_r0x001c4a3e;
        }
        if ((0 < iVar3) && ((int)(*pBVar1->d << 0x1f) < 0)) break;
        iVar3 = BN_rshift1(a_00,a_00);
        if ((iVar3 == 0) || (iVar3 = BN_rshift1(pBVar1,pBVar1), iVar3 == 0)) goto LAB_001c49d4;
        iVar5 = iVar5 + 1;
        pBVar2 = pBVar1;
        pBVar1 = a_00;
      }
      iVar3 = BN_rshift1(a_00,a_00);
joined_r0x001c4a3e:
    } while (iVar3 != 0);
  }
LAB_001c49d4:
  uVar4 = 0;
LAB_001c49d6:
  BN_CTX_end(ctx);
  return uVar4;
}
