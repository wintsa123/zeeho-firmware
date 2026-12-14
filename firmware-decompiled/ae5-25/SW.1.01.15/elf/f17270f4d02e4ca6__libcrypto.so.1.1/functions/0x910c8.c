// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00090cb4、CRYPTO_malloc、FUN_0008aa6c、CARRY4、CRYPTO_free，使用字符串 "crypto/bn/bn_mod.c"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000910c8
// 地址：0x910c8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000910c8(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  uint *ptr;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *local_ac;
  uint local_a8 [33];

  uVar11 = param_4[1];
  iVar1 = FUN_00090cb4(param_1,uVar11);
  if (iVar1 == 0) {
    return 0;
  }
  if (uVar11 < 0x21) {
    ptr = local_a8;
  }
  else {
    ptr = CRYPTO_malloc(uVar11 << 2,"crypto/bn/bn_mod.c",0x3c);
    if (ptr == (uint *)0x0) {
      return 0;
    }
  }
  local_ac = local_a8;
  puVar3 = (uint *)*param_2;
  if ((uint *)*param_2 == (uint *)0x0) {
    puVar3 = ptr;
  }
  puVar4 = (uint *)*param_3;
  if ((uint *)*param_3 == (uint *)0x0) {
    puVar4 = ptr;
  }
  if (uVar11 == 0) {
    FUN_0008aa6c(*param_1,ptr,*param_4,0);
  }
  else {
    uVar6 = 0;
    puVar2 = ptr + -1;
    iVar1 = 0;
    iVar5 = 0;
    uVar10 = 0;
    do {
      iVar12 = uVar10 - param_2[1];
      iVar8 = uVar10 - param_3[1];
      uVar10 = uVar10 + 1;
      uVar13 = puVar3[iVar5] & iVar12 >> 0x1f;
      uVar7 = uVar13 + uVar6;
      uVar9 = puVar4[iVar1] & iVar8 >> 0x1f;
      puVar2 = puVar2 + 1;
      *puVar2 = uVar9 + uVar7;
      uVar6 = (uint)CARRY4(uVar9,uVar7) + (uint)CARRY4(uVar13,uVar6);
      iVar5 = iVar5 - ((int)(uVar10 - param_2[2]) >> 0x1f);
      iVar1 = iVar1 - ((int)(uVar10 - param_3[2]) >> 0x1f);
    } while (uVar11 != uVar10);
    iVar5 = *param_1;
    iVar1 = FUN_0008aa6c(iVar5,ptr,*param_4,uVar11);
    puVar3 = (uint *)(iVar5 + -4);
    puVar4 = ptr;
    do {
      puVar3 = puVar3 + 1;
      puVar2 = puVar4 + 1;
      *puVar3 = (*puVar4 ^ *puVar3) & uVar6 - iVar1 ^ *puVar3;
      *puVar4 = 0;
      puVar4 = puVar2;
    } while (ptr + uVar11 != puVar2);
  }
  param_1[3] = 0;
  param_1[1] = uVar11;
  if (ptr != local_ac) {
    CRYPTO_free(ptr);
  }
  return 1;
}
