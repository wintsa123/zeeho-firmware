// 功能：实现 BN_rshift1：处理相关业务逻辑；调用 BN_is_zero、BN_set_word、FUN_00090cb4，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：BN_rshift1
// 地址：0x958b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_rshift1(BIGNUM *r,BIGNUM *a)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong *puVar4;
  int iVar5;
  ulong *puVar6;
  uint uVar7;
  ulong *puVar8;

  iVar1 = BN_is_zero(a);
  if (iVar1 != 0) {
    BN_set_word(r,0);
    return 1;
  }
  puVar8 = a->d;
  iVar5 = a->top;
  iVar1 = iVar5;
  if (puVar8[iVar5 + 0x3fffffff] == 1) {
    iVar1 = iVar5 + -1;
  }
  if (a != r) {
    iVar2 = FUN_00090cb4(r,iVar1);
    if (iVar2 == 0) {
      return 0;
    }
    r->neg = a->neg;
  }
  iVar5 = iVar5 + -1;
  puVar6 = r->d;
  uVar3 = puVar8[iVar5];
  if (uVar3 >> 1 != 0) {
    puVar6[iVar5] = uVar3 >> 1;
  }
  if (0 < iVar5) {
    puVar6 = puVar6 + iVar5;
    puVar4 = puVar8 + iVar5;
    do {
      uVar7 = uVar3 << 0x1f;
      puVar4 = puVar4 + -1;
      uVar3 = *puVar4;
      puVar6 = puVar6 + -1;
      *puVar6 = uVar7 | uVar3 >> 1;
    } while (puVar8 != puVar4);
  }
  r->top = iVar1;
  if (iVar1 == 0) {
    r->neg = 0;
  }
  return 1;
}
