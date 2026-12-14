// 功能：实现 bn_dup_expand：处理相关业务逻辑；调用 BN_dup、ERR_put_error、CRYPTO_malloc、BN_new、CRYPTO_free，使用字符串 "bn_lib.c"，并访问全局量 LAB_001c12b4，根据条件分支处理。
// 名称：bn_dup_expand
// 地址：0x1c121c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * bn_dup_expand(BIGNUM *a,int words)

{
  ulong *puVar1;
  ulong *ptr;
  ulong uVar2;
  BIGNUM *pBVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;

  if (words <= a->dmax) {
    pBVar3 = BN_dup(a);
    return pBVar3;
  }
  if (0xffffff < words) {
    ERR_put_error(3,0x78,0x72,"bn_lib.c",0x138);
    return (BIGNUM *)0x0;
  }
  if (a->flags << 0x1e < 0) {
    ERR_put_error(3,0x78,0x69,"bn_lib.c",0x13c);
    return (BIGNUM *)0x0;
  }
  ptr = CRYPTO_malloc(words << 2,"bn_lib.c",0x13f);
  if (ptr == (ulong *)0x0) {
    ERR_put_error(3,0x78,0x41,"bn_lib.c",0x141);
    return (BIGNUM *)0x0;
  }
  puVar9 = a->d;
  if (puVar9 == (ulong *)0x0) goto LAB_001c12b4;
  uVar6 = a->top;
  iVar5 = (int)uVar6 >> 2;
  puVar8 = ptr;
  if (0 < iVar5) {
    iVar7 = iVar5;
    puVar8 = puVar9;
    puVar1 = ptr;
    do {
      uVar10 = puVar8[1];
      iVar7 = iVar7 + -1;
      uVar2 = puVar8[2];
      uVar4 = puVar8[3];
      *puVar1 = *puVar8;
      puVar1[1] = uVar10;
      puVar1[3] = uVar4;
      puVar1[2] = uVar2;
      puVar8 = puVar8 + 4;
      puVar1 = puVar1 + 4;
    } while (iVar7 != 0);
    uVar6 = a->top;
    puVar9 = puVar9 + iVar5 * 4;
    puVar8 = ptr + iVar5 * 4;
  }
  uVar6 = uVar6 & 3;
  if (uVar6 == 2) {
LAB_001c12dc:
    puVar8[1] = puVar9[1];
  }
  else {
    if (uVar6 == 3) {
      puVar8[2] = puVar9[2];
      goto LAB_001c12dc;
    }
    if (uVar6 != 1) goto LAB_001c12b4;
  }
  *puVar8 = *puVar9;
LAB_001c12b4:
  pBVar3 = BN_new();
  if (pBVar3 == (BIGNUM *)0x0) {
    CRYPTO_free(ptr);
  }
  else {
    iVar5 = a->top;
    iVar7 = a->neg;
    pBVar3->d = ptr;
    pBVar3->top = iVar5;
    pBVar3->dmax = words;
    pBVar3->neg = iVar7;
  }
  return pBVar3;
}
