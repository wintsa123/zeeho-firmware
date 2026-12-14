// 功能：实现 bn_expand2：处理相关业务逻辑；调用 ERR_put_error、CRYPTO_malloc、CRYPTO_free，使用字符串 "bn_lib.c"，并访问全局量 LAB_001c10d0，根据条件分支处理。
// 名称：bn_expand2
// 地址：0x1c1034
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * bn_expand2(BIGNUM *a,int words)

{
  int iVar1;
  ulong *puVar2;
  ulong uVar3;
  int iVar4;
  ulong *puVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong *ptr;
  ulong *puVar9;

  if (words <= a->dmax) {
    return a;
  }
  if (0xffffff < words) {
    ERR_put_error(3,0x78,0x72,"bn_lib.c",0x138);
    return (BIGNUM *)0x0;
  }
  if (a->flags << 0x1e < 0) {
    ERR_put_error(3,0x78,0x69,"bn_lib.c",0x13c);
    return (BIGNUM *)0x0;
  }
  puVar2 = CRYPTO_malloc(words << 2,"bn_lib.c",0x13f);
  if (puVar2 == (ulong *)0x0) {
    ERR_put_error(3,0x78,0x41,"bn_lib.c",0x141);
    return (BIGNUM *)0x0;
  }
  ptr = a->d;
  if (ptr == (ulong *)0x0) goto LAB_001c10d0;
  uVar6 = a->top;
  iVar1 = (int)uVar6 >> 2;
  if (iVar1 < 1) {
    puVar5 = puVar2;
    puVar9 = ptr;
  }
  else {
    iVar4 = iVar1;
    puVar5 = ptr;
    puVar9 = puVar2;
    do {
      uVar3 = puVar5[1];
      iVar4 = iVar4 + -1;
      uVar8 = puVar5[2];
      uVar7 = puVar5[3];
      *puVar9 = *puVar5;
      puVar9[1] = uVar3;
      puVar9[3] = uVar7;
      puVar9[2] = uVar8;
      puVar5 = puVar5 + 4;
      puVar9 = puVar9 + 4;
    } while (iVar4 != 0);
    uVar6 = a->top;
    puVar5 = puVar2 + iVar1 * 4;
    puVar9 = ptr + iVar1 * 4;
  }
  uVar6 = uVar6 & 3;
  if (uVar6 == 2) {
LAB_001c10e4:
    puVar5[1] = puVar9[1];
LAB_001c10ea:
    *puVar5 = *puVar9;
  }
  else {
    if (uVar6 == 3) {
      puVar5[2] = puVar9[2];
      goto LAB_001c10e4;
    }
    if (uVar6 == 1) goto LAB_001c10ea;
  }
  CRYPTO_free(ptr);
LAB_001c10d0:
  a->d = puVar2;
  a->dmax = words;
  return a;
}
