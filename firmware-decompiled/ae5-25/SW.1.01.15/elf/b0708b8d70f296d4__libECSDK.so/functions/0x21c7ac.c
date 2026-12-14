// 功能：实现 BN_kronecker：处理相关业务逻辑；调用 BN_CTX_start、BN_CTX_get、BN_copy、BN_CTX_end、BN_is_bit_set，操作全局量 LAB_0021c82e、LAB_0021c7f6，根据条件分支处理，包含循环遍历。
// 名称：BN_kronecker
// 地址：0x21c7ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_kronecker(BIGNUM *a,BIGNUM *b,BN_CTX *ctx)

{
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *pBVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  BN_CTX_start(ctx);
  a_00 = BN_CTX_get(ctx);
  a_01 = BN_CTX_get(ctx);
  if (((a_01 == (BIGNUM *)0x0) || (pBVar1 = BN_copy(a_00,a), pBVar1 == (BIGNUM *)0x0)) ||
     (pBVar1 = BN_copy(a_01,b), pBVar1 == (BIGNUM *)0x0)) {
LAB_0021c82e:
    BN_CTX_end(ctx);
    return -2;
  }
  if (a_01->top == 0) {
    if ((a_00->top == 1) && (*a_00->d == 1)) {
      iVar5 = 1;
      goto LAB_0021c7f6;
    }
  }
  else if (((0 < a_00->top) && ((int)(*a_00->d << 0x1f) < 0)) ||
          ((0 < a_01->top && ((int)(*a_01->d << 0x1f) < 0)))) {
    iVar5 = 0;
    while (iVar2 = BN_is_bit_set(a_01,iVar5), iVar2 == 0) {
      iVar5 = iVar5 + 1;
    }
    iVar2 = BN_rshift(a_01,a_01,iVar5);
    if (iVar2 == 0) goto LAB_0021c82e;
    iVar2 = a_00->top;
    if (iVar5 << 0x1f < 0) {
      iVar5 = 0;
      if (iVar2 != 0) {
        iVar5 = *(int *)(&DAT_002e8844 + (*a_00->d & 7) * 4);
      }
    }
    else {
      iVar5 = 1;
    }
    if ((a_01->neg != 0) && (a_01->neg = 0, a_00->neg != 0)) {
      iVar5 = -iVar5;
    }
    pBVar1 = a_01;
    if (iVar2 != 0) {
      do {
        a_01 = a_00;
        iVar2 = 0;
        while (iVar3 = BN_is_bit_set(a_01,iVar2), iVar3 == 0) {
          iVar2 = iVar2 + 1;
        }
        iVar3 = BN_rshift(a_01,a_01,iVar2);
        if (iVar3 == 0) goto LAB_0021c82e;
        if (iVar2 << 0x1f < 0) {
          if (pBVar1->top == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = *(int *)(&DAT_002e8844 + (*pBVar1->d & 7) * 4) * iVar5;
          }
        }
        if (a_01->neg == 0) {
          if (a_01->top != 0) {
            uVar4 = *a_01->d;
            goto LAB_0021c8d0;
          }
        }
        else {
          if (a_01->top == 0) {
            uVar4 = 0xffffffff;
          }
          else {
            uVar4 = ~*a_01->d;
          }
LAB_0021c8d0:
          if ((pBVar1->top != 0) && ((*pBVar1->d & 2 & uVar4) != 0)) {
            iVar5 = -iVar5;
          }
        }
        iVar2 = BN_nnmod(pBVar1,pBVar1,a_01,ctx);
        if (iVar2 == 0) goto LAB_0021c82e;
        iVar2 = pBVar1->top;
        a_01->neg = 0;
        if (iVar2 == 0) break;
        a_00 = pBVar1;
        pBVar1 = a_01;
      } while( true );
    }
    if (((a_01->top == 1) && (*a_01->d == 1)) && (a_01->neg == 0)) goto LAB_0021c7f6;
  }
  iVar5 = 0;
LAB_0021c7f6:
  BN_CTX_end(ctx);
  return iVar5;
}
