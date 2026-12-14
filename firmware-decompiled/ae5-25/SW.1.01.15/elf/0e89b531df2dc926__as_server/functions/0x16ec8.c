// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 std::__throw_length_error、operator_new、operator_delete，使用字符串 "vector::_M_realloc_insert"，并访问全局量 LAB_00017088，根据条件分支处理。
// 名称：FUN_00016ec8
// 地址：0x16ec8
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_00016ec8(undefined4 *param_1,void *param_2,undefined4 *param_3)

{
  void *pvVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r2;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  void *unaff_r4;
  undefined4 uVar9;
  void *pvVar10;
  void *pvVar11;
  int iVar12;
  void *pvVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined8 uVar16;

  pvVar11 = (void *)*param_1;
  pvVar10 = (void *)param_1[1];
  iVar4 = (int)pvVar10 - (int)pvVar11 >> 3;
  uVar6 = iVar4 * -0x55555555;
  if (uVar6 == 0x5555555) {
    uVar16 = std::__throw_length_error("vector::_M_realloc_insert");
    uVar5 = extraout_r2;
LAB_00017088:
    iVar4 = (int)((ulonglong)uVar16 >> 0x20);
    if ((uint)uVar16 <= uVar5) {
      uVar5 = (uint)uVar16;
    }
    uVar5 = uVar5 * 0x18;
    param_2 = unaff_r4;
  }
  else if (uVar6 == 0) {
    iVar4 = (int)param_2 - (int)pvVar11;
    uVar5 = 0x18;
  }
  else {
    uVar5 = iVar4 * 0x55555556;
    if (uVar6 <= (uint)(iVar4 * 0x55555556)) {
      iVar4 = (int)param_2 - (int)pvVar11;
      uVar16 = CONCAT44(iVar4,0x5555555);
      unaff_r4 = param_2;
      if (uVar5 == 0) {
        pvVar13 = (void *)0x18;
        pvVar1 = (void *)0x0;
        iVar12 = 0;
        goto LAB_00016f22;
      }
      goto LAB_00017088;
    }
    iVar4 = (int)param_2 - (int)pvVar11;
    uVar5 = 0x7ffffff8;
  }
  pvVar1 = operator_new(uVar5);
  iVar12 = uVar5 + (int)pvVar1;
  pvVar13 = (void *)((int)pvVar1 + 0x18);
LAB_00016f22:
  puVar8 = param_3 + 2;
  puVar14 = (undefined4 *)*param_3;
  *(int *)((int)pvVar1 + iVar4) = (int)pvVar1 + iVar4 + 8;
  if (puVar14 == puVar8) {
    uVar15 = param_3[3];
    uVar9 = param_3[4];
    *(undefined4 *)((int)pvVar1 + iVar4 + 8) = *puVar8;
    uVar7 = param_3[5];
    *(undefined4 *)((int)pvVar1 + iVar4 + 0xc) = uVar15;
    *(undefined4 *)((int)pvVar1 + iVar4 + 0x10) = uVar9;
    *(undefined4 *)((int)pvVar1 + iVar4 + 0x14) = uVar7;
  }
  else {
    uVar7 = param_3[2];
    *(undefined4 **)((int)pvVar1 + iVar4) = puVar14;
    *(undefined4 *)((int)pvVar1 + iVar4 + 8) = uVar7;
  }
  uVar7 = param_3[1];
  *param_3 = puVar8;
  param_3[1] = 0;
  *(undefined4 *)((int)pvVar1 + iVar4 + 4) = uVar7;
  *(undefined1 *)(param_3 + 2) = 0;
  if (param_2 != pvVar11) {
    puVar14 = (undefined4 *)((int)pvVar11 + 8);
    pvVar13 = pvVar11;
    puVar8 = (undefined4 *)((int)pvVar1 + 8);
    do {
      puVar8[-2] = puVar8;
      if ((undefined4 *)puVar14[-2] == puVar14) {
        uVar15 = puVar14[1];
        uVar9 = puVar14[2];
        uVar7 = puVar14[3];
        *puVar8 = *puVar14;
        puVar8[1] = uVar15;
        puVar8[2] = uVar9;
        puVar8[3] = uVar7;
      }
      else {
        puVar8[-2] = (undefined4 *)puVar14[-2];
        *puVar8 = *puVar14;
      }
      puVar2 = puVar14 + -1;
      pvVar13 = (void *)((int)pvVar13 + 0x18);
      puVar14 = puVar14 + 6;
      puVar8[-1] = *puVar2;
      puVar8 = puVar8 + 6;
    } while (param_2 != pvVar13);
    pvVar13 = (void *)(((((uint)((int)param_2 + (-0x18 - (int)pvVar11)) >> 3) * 0xaaaaaab &
                        0x1fffffff) + 2) * 0x18 + (int)pvVar1);
  }
  if (param_2 != pvVar10) {
    puVar14 = (undefined4 *)((int)param_2 + 8);
    pvVar3 = param_2;
    puVar8 = (undefined4 *)((int)pvVar13 + 8);
    do {
      puVar2 = (undefined4 *)puVar14[-2];
      puVar8[-2] = puVar8;
      if (puVar2 == puVar14) {
        uVar15 = puVar14[1];
        uVar9 = puVar14[2];
        *puVar8 = *puVar14;
        uVar7 = puVar14[3];
        puVar8[1] = uVar15;
        puVar8[2] = uVar9;
        puVar8[3] = uVar7;
      }
      else {
        uVar7 = *puVar14;
        puVar8[-2] = puVar2;
        *puVar8 = uVar7;
      }
      puVar2 = puVar14 + -1;
      pvVar3 = (void *)((int)pvVar3 + 0x18);
      puVar14 = puVar14 + 6;
      puVar8[-1] = *puVar2;
      puVar8 = puVar8 + 6;
    } while (pvVar3 != pvVar10);
    pvVar13 = (void *)((int)pvVar13 +
                      (((uint)((int)pvVar3 + (-0x18 - (int)param_2)) >> 3) * 0xaaaaaab & 0x1fffffff)
                      * 0x18 + 0x18);
  }
  if (pvVar11 != (void *)0x0) {
    operator_delete(pvVar11);
  }
  *param_1 = pvVar1;
  param_1[1] = pvVar13;
  param_1[2] = iVar12;
  return;
}
