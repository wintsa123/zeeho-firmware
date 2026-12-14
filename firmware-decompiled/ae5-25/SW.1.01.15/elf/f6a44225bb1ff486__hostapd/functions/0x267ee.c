// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000267d6、FUN_00033614、free、FUN_00044d88、FUN_000267c6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000267ee
// 地址：0x267ee
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000267ee(void *param_1)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int *__ptr_00;
  void *pvVar6;
  uint uVar7;

  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000267d6((int)param_1 + 0x120);
  FUN_00033614(*(undefined4 *)((int)param_1 + 0x124));
  free(*(void **)((int)param_1 + 0x128));
  FUN_00044d88(*(undefined4 *)((int)param_1 + 300));
  FUN_000267c6(*(undefined4 *)((int)param_1 + 0x70));
  free(*(void **)((int)param_1 + 0x74));
  free(*(void **)((int)param_1 + 0x13c));
  free(*(void **)((int)param_1 + 0x150));
  free(*(void **)((int)param_1 + 0x158));
  free(*(void **)((int)param_1 + 0x160));
  free(*(void **)((int)param_1 + 0x98));
  puVar3 = *(undefined4 **)((int)param_1 + 0x9c);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00026442(*puVar3,puVar3[1]);
    FUN_00026442(*(undefined4 *)(*(int *)((int)param_1 + 0x9c) + 0xc),
                 *(undefined4 *)(*(int *)((int)param_1 + 0x9c) + 0x10));
    free(*(void **)(*(int *)((int)param_1 + 0x9c) + 0x38));
  }
  FUN_00026782(*(undefined4 *)((int)param_1 + 0xa8));
  FUN_00026782(*(undefined4 *)((int)param_1 + 0xac));
  free(*(void **)((int)param_1 + 0xb0));
  free(*(void **)((int)param_1 + 0x1d4));
  free(*(void **)((int)param_1 + 0x1d8));
  free(*(void **)((int)param_1 + 0x1e4));
  free(*(void **)((int)param_1 + 0x1e8));
  free(*(void **)((int)param_1 + 0x1ec));
  free(*(void **)((int)param_1 + 0x1f0));
  free(*(void **)((int)param_1 + 500));
  free(*(void **)((int)param_1 + 0x1f8));
  free(*(void **)((int)param_1 + 0x1fc));
  free(*(void **)((int)param_1 + 0x200));
  free(*(void **)((int)param_1 + 0x220));
  free(*(void **)((int)param_1 + 0x224));
  free(*(void **)((int)param_1 + 0x228));
  free(*(void **)((int)param_1 + 0x22c));
  free(*(void **)((int)param_1 + 0x230));
  free(*(void **)((int)param_1 + 0x234));
  free(*(void **)((int)param_1 + 0x238));
  free(*(void **)((int)param_1 + 0x240));
  free(*(void **)((int)param_1 + 0x78));
  free(*(void **)((int)param_1 + 0x274));
  free(*(void **)((int)param_1 + 0x9c));
  free(*(void **)((int)param_1 + 0xd8));
  puVar3 = *(void **)((int)param_1 + 0x29c);
  while (puVar3 != (void *)0x0) {
    pvVar6 = (void *)*puVar3;
    free(puVar3);
    puVar3 = pvVar6;
  }
  *(undefined4 *)((int)param_1 + 0x29c) = 0;
  free(*(void **)((int)param_1 + 0x2d4));
  free(*(void **)((int)param_1 + 0x30c));
  free(*(void **)((int)param_1 + 0x314));
  free(*(void **)((int)param_1 + 0x31c));
  free(*(void **)((int)param_1 + 0x340));
  free(*(void **)((int)param_1 + 800));
  free(*(void **)((int)param_1 + 0x32c));
  free(*(void **)((int)param_1 + 0x334));
  while ((__ptr_00 = *(int **)((int)param_1 + 0x344), __ptr_00 != (int *)((int)param_1 + 0x344) &&
         (__ptr_00 != (int *)0x0))) {
    iVar2 = *__ptr_00;
    piVar4 = (int *)__ptr_00[1];
    iVar1 = __ptr_00[3];
    *(int **)(iVar2 + 4) = piVar4;
    *piVar4 = iVar2;
    *__ptr_00 = 0;
    __ptr_00[1] = 0;
    FUN_00033dac(iVar1);
    free(__ptr_00);
  }
  free(*(void **)((int)param_1 + 0x3b8));
  free(*(void **)((int)param_1 + 0x3bc));
  free(*(void **)((int)param_1 + 0x3c0));
  free(*(void **)((int)param_1 + 0x3c8));
  free(*(void **)((int)param_1 + 0x3d0));
  if (*(int *)((int)param_1 + 0x3fc) != 0) {
    for (uVar5 = 0; pvVar6 = *(void **)((int)param_1 + 0x3fc),
        uVar5 < *(uint *)((int)param_1 + 0x404); uVar5 = uVar5 + 1) {
      free(*(void **)((int)pvVar6 + uVar5 * 0x28 + 4));
      free(*(void **)((int)pvVar6 + uVar5 * 0x28 + 8));
      free(*(void **)((int)pvVar6 + uVar5 * 0x28 + 0xc));
      for (uVar7 = 0; __ptr = *(void **)((int)pvVar6 + uVar5 * 0x28 + 0x10),
          uVar7 < *(uint *)((int)pvVar6 + uVar5 * 0x28 + 0x14); uVar7 = uVar7 + 1) {
        free(*(void **)((int)__ptr + uVar7 * 4));
      }
      free(__ptr);
      free(*(void **)((int)pvVar6 + uVar5 * 0x28 + 0x18));
      free(*(void **)((int)pvVar6 + uVar5 * 0x28 + 0x1c));
      free(*(void **)((int)pvVar6 + uVar5 * 0x28 + 0x24));
    }
    free(pvVar6);
  }
  if (*(int *)((int)param_1 + 0x40c) != 0) {
    for (uVar5 = 0; uVar5 < *(uint *)((int)param_1 + 0x410); uVar5 = uVar5 + 1) {
      free(*(void **)((int)*(void **)((int)param_1 + 0x40c) + uVar5 * 4));
    }
    free(*(void **)((int)param_1 + 0x40c));
  }
  free(*(void **)((int)param_1 + 0x418));
  free(*(void **)((int)param_1 + 0x420));
  free(*(void **)((int)param_1 + 0x424));
  free(*(void **)((int)param_1 + 0x42c));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x434));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x438));
  free(*(void **)((int)param_1 + 0x450));
  free(*(void **)((int)param_1 + 0x458));
  free(*(void **)((int)param_1 + 0x2b8));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x464));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x478));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x47c));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x480));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x484));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x488));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x48c));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x490));
  free(*(void **)((int)param_1 + 0x4d4));
  free(*(void **)((int)param_1 + 0x4d8));
  free(*(void **)((int)param_1 + 0x4f4));
  free(*(void **)((int)param_1 + 0x4f8));
  free(*(void **)((int)param_1 + 0x4fc));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x500));
  FUN_00033dac(*(undefined4 *)((int)param_1 + 0x508));
  puVar3 = *(void **)((int)param_1 + 0x50c);
  while (puVar3 != (void *)0x0) {
    pvVar6 = (void *)*puVar3;
    free(puVar3);
    puVar3 = pvVar6;
  }
  puVar3 = *(undefined4 **)((int)param_1 + 0x454);
  *(undefined4 *)((int)param_1 + 0x454) = 0;
  while (puVar3 != (void *)0x0) {
    pvVar6 = (void *)*puVar3;
    FUN_00033614(puVar3[1]);
    free((void *)puVar3[2]);
    FUN_00044d88(puVar3[6]);
    free(puVar3);
    puVar3 = pvVar6;
  }
  free(*(void **)((int)param_1 + 0x52c));
  free(param_1);
  return;
}
