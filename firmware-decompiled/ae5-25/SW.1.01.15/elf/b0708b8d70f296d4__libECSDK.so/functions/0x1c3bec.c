// 功能：实现 BN_lshift1：处理相关业务逻辑；调用 bn_expand2，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_lshift1
// 地址：0x1c3bec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_lshift1(BIGNUM *r,BIGNUM *a)

{
  ulong *puVar1;
  BIGNUM *pBVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  ulong *puVar6;
  ulong *puVar7;
  uint uVar8;

  if (r == a) {
    if ((r->dmax <= r->top) && (pBVar2 = bn_expand2(r,r->top + 1), pBVar2 == (BIGNUM *)0x0)) {
      return 0;
    }
  }
  else {
    iVar3 = a->top;
    r->neg = a->neg;
    if (r->dmax <= iVar3) {
      pBVar2 = bn_expand2(r,iVar3 + 1);
      if (pBVar2 == (BIGNUM *)0x0) {
        return 0;
      }
      iVar3 = a->top;
    }
    r->top = iVar3;
  }
  if (0 < a->top) {
    uVar4 = 0;
    puVar1 = a->d;
    uVar5 = uVar4;
    puVar6 = r->d;
    do {
      uVar5 = uVar5 + 1;
      uVar8 = uVar4 | *puVar1 << 1;
      uVar4 = -((int)*puVar1 >> 0x1f);
      puVar7 = puVar6 + 1;
      *puVar6 = uVar8;
      puVar1 = puVar1 + 1;
      puVar6 = puVar7;
    } while ((int)uVar5 < a->top);
    if (uVar4 != 0) {
      *puVar7 = 1;
      r->top = r->top + 1;
      return 1;
    }
  }
  return 1;
}
