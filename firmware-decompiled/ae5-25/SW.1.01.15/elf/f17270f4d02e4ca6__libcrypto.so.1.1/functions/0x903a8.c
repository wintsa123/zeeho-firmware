// 功能：实现 BN_swap：复制、移动或整理数据；对传入参数执行基本运算并返回结果。
// 名称：BN_swap
// 地址：0x903a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_swap(BIGNUM *a,BIGNUM *b)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong *puVar8;

  uVar5 = b->flags;
  puVar8 = a->d;
  uVar6 = a->flags;
  iVar1 = b->top;
  iVar2 = b->dmax;
  iVar7 = a->neg;
  iVar3 = a->top;
  iVar4 = a->dmax;
  a->d = b->d;
  a->top = iVar1;
  a->dmax = iVar2;
  a->neg = b->neg;
  b->d = puVar8;
  b->top = iVar3;
  b->dmax = iVar4;
  b->neg = iVar7;
  a->flags = uVar6 & 1 | uVar5 & 0xe;
  b->flags = uVar5 & 1 | uVar6 & 0xe;
  return;
}
