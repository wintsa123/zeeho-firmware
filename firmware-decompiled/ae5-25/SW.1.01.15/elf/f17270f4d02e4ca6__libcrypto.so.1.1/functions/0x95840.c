// 功能：实现 BN_lshift1：处理相关业务逻辑；调用 FUN_00090cb4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_lshift1
// 地址：0x95840
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_lshift1(BIGNUM *r,BIGNUM *a)

{
  int iVar1;
  ulong *puVar2;
  uint uVar3;
  ulong uVar4;
  ulong *puVar5;
  ulong *puVar6;

  if (r == a) {
    iVar1 = FUN_00090cb4(r,r->top + 1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = a->top;
    r->neg = a->neg;
    iVar1 = FUN_00090cb4(r,iVar1 + 1);
    if (iVar1 == 0) {
      return 0;
    }
    r->top = a->top;
  }
  if (0 < a->top) {
    iVar1 = 0;
    uVar3 = 0;
    puVar2 = a->d;
    puVar5 = r->d;
    do {
      uVar4 = *puVar2;
      iVar1 = iVar1 + 1;
      puVar6 = puVar5 + 1;
      *puVar5 = uVar3 | uVar4 << 1;
      uVar3 = -((int)uVar4 >> 0x1f);
      puVar2 = puVar2 + 1;
      puVar5 = puVar6;
    } while (iVar1 < a->top);
    if (uVar3 != 0) {
      *puVar6 = 1;
      r->top = r->top + 1;
      return 1;
    }
  }
  return 1;
}
