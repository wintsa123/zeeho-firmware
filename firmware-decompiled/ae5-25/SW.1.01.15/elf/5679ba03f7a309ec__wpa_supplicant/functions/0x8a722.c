// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008a70a、FUN_000202dc、free、FUN_0002abe0、FUN_0008a6fa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008a722
// 地址：0x8a722
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008a722(void *param_1)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *__ptr_00;
  uint uVar6;
  void *pvVar7;
  uint uVar8;

  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_0008a70a((int)param_1 + 0x120);
  FUN_000202dc(*(undefined4 *)((int)param_1 + 0x124));
  free(*(void **)((int)param_1 + 0x128));
  FUN_0002abe0(*(undefined4 *)((int)param_1 + 300));
  FUN_0008a6fa(*(undefined4 *)((int)param_1 + 0x70));
  free(*(void **)((int)param_1 + 0x74));
  free(*(void **)((int)param_1 + 0x13c));
  free(*(void **)((int)param_1 + 0x150));
  free(*(void **)((int)param_1 + 0x158));
  free(*(void **)((int)param_1 + 0x160));
  free(*(void **)((int)param_1 + 0x98));
  puVar3 = *(undefined4 **)((int)param_1 + 0x9c);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0008a38e(*puVar3,puVar3[1]);
    FUN_0008a38e(*(undefined4 *)(*(int *)((int)param_1 + 0x9c) + 0xc),
                 *(undefined4 *)(*(int *)((int)param_1 + 0x9c) + 0x10));
    free(*(void **)(*(int *)((int)param_1 + 0x9c) + 0x38));
  }
  FUN_0008a6b6(*(undefined4 *)((int)param_1 + 0xa8));
  FUN_0008a6b6(*(undefined4 *)((int)param_1 + 0xac));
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
    pvVar7 = (void *)*puVar3;
    free(puVar3);
    puVar3 = pvVar7;
  }
  *(undefined4 *)((int)param_1 + 0x29c) = 0;
  free(*(void **)((int)param_1 + 0x3fc));
  free(*(void **)((int)param_1 + 0x2cc));
  free(*(void **)((int)param_1 + 0x2d0));
  free(*(void **)((int)param_1 + 0x2d4));
  free(*(void **)((int)param_1 + 0x2d8));
  free(*(void **)((int)param_1 + 0x2dc));
  free(*(void **)((int)param_1 + 0x2e0));
  free(*(void **)((int)param_1 + 0x2ec));
  free(*(void **)((int)param_1 + 0x2f4));
  free(*(void **)((int)param_1 + 0x2fc));
  free(*(void **)((int)param_1 + 0x310));
  FUN_0008a70a((int)param_1 + 0x358);
  FUN_000202dc(*(undefined4 *)((int)param_1 + 0x35c));
  free(*(void **)((int)param_1 + 0x374));
  free(*(void **)((int)param_1 + 0x378));
  free(*(void **)((int)param_1 + 0x37c));
  free(*(void **)((int)param_1 + 0x380));
  free(*(void **)((int)param_1 + 900));
  free(*(void **)((int)param_1 + 0x388));
  puVar3 = (undefined4 *)((int)param_1 + 0x38c);
  do {
    puVar5 = puVar3 + 1;
    FUN_00020f40(*puVar3);
    puVar3 = puVar5;
  } while ((undefined4 *)((int)param_1 + 0x3b4) != puVar5);
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0x3b4));
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0x3c0));
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0x3c4));
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0x3c8));
  free(*(void **)((int)param_1 + 0x434));
  free(*(void **)((int)param_1 + 0x43c));
  free(*(void **)((int)param_1 + 0x444));
  free(*(void **)((int)param_1 + 0x468));
  free(*(void **)((int)param_1 + 0x448));
  free(*(void **)((int)param_1 + 0x454));
  free(*(void **)((int)param_1 + 0x45c));
  while ((__ptr_00 = *(int **)((int)param_1 + 0x46c), __ptr_00 != (int *)((int)param_1 + 0x46c) &&
         (__ptr_00 != (int *)0x0))) {
    iVar2 = *__ptr_00;
    piVar4 = (int *)__ptr_00[1];
    iVar1 = __ptr_00[3];
    *(int **)(iVar2 + 4) = piVar4;
    *piVar4 = iVar2;
    *__ptr_00 = 0;
    __ptr_00[1] = 0;
    FUN_00020f40(iVar1);
    free(__ptr_00);
  }
  free(*(void **)((int)param_1 + 0x4e0));
  free(*(void **)((int)param_1 + 0x4e4));
  free(*(void **)((int)param_1 + 0x4e8));
  free(*(void **)((int)param_1 + 0x4f0));
  free(*(void **)((int)param_1 + 0x4f8));
  if (*(int *)((int)param_1 + 0x524) != 0) {
    for (uVar6 = 0; pvVar7 = *(void **)((int)param_1 + 0x524),
        uVar6 < *(uint *)((int)param_1 + 0x52c); uVar6 = uVar6 + 1) {
      free(*(void **)((int)pvVar7 + uVar6 * 0x28 + 4));
      free(*(void **)((int)pvVar7 + uVar6 * 0x28 + 8));
      free(*(void **)((int)pvVar7 + uVar6 * 0x28 + 0xc));
      for (uVar8 = 0; __ptr = *(void **)((int)pvVar7 + uVar6 * 0x28 + 0x10),
          uVar8 < *(uint *)((int)pvVar7 + uVar6 * 0x28 + 0x14); uVar8 = uVar8 + 1) {
        free(*(void **)((int)__ptr + uVar8 * 4));
      }
      free(__ptr);
      free(*(void **)((int)pvVar7 + uVar6 * 0x28 + 0x18));
      free(*(void **)((int)pvVar7 + uVar6 * 0x28 + 0x1c));
      free(*(void **)((int)pvVar7 + uVar6 * 0x28 + 0x24));
    }
    free(pvVar7);
  }
  if (*(int *)((int)param_1 + 0x534) != 0) {
    for (uVar6 = 0; uVar6 < *(uint *)((int)param_1 + 0x538); uVar6 = uVar6 + 1) {
      free(*(void **)((int)*(void **)((int)param_1 + 0x534) + uVar6 * 4));
    }
    free(*(void **)((int)param_1 + 0x534));
  }
  free(*(void **)((int)param_1 + 0x540));
  free(*(void **)((int)param_1 + 0x548));
  free(*(void **)((int)param_1 + 0x54c));
  free(*(void **)((int)param_1 + 0x554));
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0x55c));
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0x560));
  free(*(void **)((int)param_1 + 0x578));
  free(*(void **)((int)param_1 + 0x580));
  free(*(void **)((int)param_1 + 0x3d0));
  free(*(void **)((int)param_1 + 0x59c));
  free(*(void **)((int)param_1 + 0x5a0));
  free(*(void **)((int)param_1 + 0x5bc));
  free(*(void **)((int)param_1 + 0x5c0));
  free(*(void **)((int)param_1 + 0x5c4));
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0x5c8));
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0x5d0));
  puVar3 = *(void **)((int)param_1 + 0x5d4);
  while (puVar3 != (void *)0x0) {
    pvVar7 = (void *)*puVar3;
    free(puVar3);
    puVar3 = pvVar7;
  }
  puVar3 = *(undefined4 **)((int)param_1 + 0x57c);
  *(undefined4 *)((int)param_1 + 0x57c) = 0;
  while (puVar3 != (void *)0x0) {
    pvVar7 = (void *)*puVar3;
    FUN_000202dc(puVar3[1]);
    free((void *)puVar3[2]);
    FUN_0002abe0(puVar3[6]);
    free(puVar3);
    puVar3 = pvVar7;
  }
  free(param_1);
  return;
}
