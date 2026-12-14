// 功能：实现 BN_sub：处理相关业务逻辑；调用 BN_uadd、bn_expand2、BN_ucmp、BN_usub，操作全局量 LAB_001c0d5e，根据条件分支处理，返回处理结果。
// 名称：BN_sub
// 地址：0x1c0d4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_sub(BIGNUM *r,BIGNUM *a,BIGNUM *b)

{
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *a_00;
  int iVar3;

  if (a->neg == 0) {
    iVar3 = 0;
    a_00 = a;
    if (b->neg != 0) goto LAB_001c0d5e;
  }
  else {
    iVar3 = 1;
    if (b->neg == 0) {
LAB_001c0d5e:
      iVar1 = BN_uadd(r,a,b);
      if (iVar1 == 0) {
        return 0;
      }
      r->neg = iVar3;
      return 1;
    }
    a_00 = b;
    b = a;
  }
  iVar3 = b->top;
  if (b->top < a_00->top) {
    iVar3 = a_00->top;
  }
  if ((iVar3 <= r->dmax) || (pBVar2 = bn_expand2(r,iVar3), pBVar2 != (BIGNUM *)0x0)) {
    iVar3 = BN_ucmp(a_00,b);
    if (iVar3 < 0) {
      iVar3 = BN_usub(r,b,a_00);
      if (iVar3 != 0) {
        r->neg = 1;
        return 1;
      }
    }
    else {
      iVar3 = BN_usub(r,a_00,b);
      if (iVar3 != 0) {
        r->neg = 0;
        return 1;
      }
    }
  }
  return 0;
}
