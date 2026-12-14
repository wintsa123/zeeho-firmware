// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、std::__throw_bad_alloc、operator_new、FUN_00073c70、operator_delete，操作全局量 LAB_0004cdac，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ca28
// 地址：0x4ca28
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004ca28(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  void *pvVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined2 *puVar7;
  undefined2 *puVar6;
  undefined2 *puVar8;
  undefined2 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  void *pvVar14;
  undefined4 *puVar15;
  undefined2 *puVar16;
  bool bVar17;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = (**(code **)(*param_1 + 0x3c))();
  uVar10 = iVar1 * 0xa0;
  if (uVar10 == 0) {
    uVar10 = 1;
  }
  FUN_00073d24(auStack_38,param_1[8]);
  FUN_00073d24(auStack_34,param_1[9]);
  if ((uint)param_1[0xd] < uVar10) {
    param_1[0xd] = uVar10;
    if (0x7fffffff < uVar10) {
LAB_0004cdac:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    uVar5 = uVar10 * 2;
    puVar2 = operator_new(uVar5);
    puVar8 = puVar2 + uVar10;
    puVar4 = puVar2;
    uVar11 = uVar10;
    do {
      uVar11 = uVar11 - 1;
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    } while (uVar11 != 0);
    iVar1 = param_1[0xd];
    pvVar3 = operator_new(0x34);
    FUN_00073c70();
    *(int *)((int)pvVar3 + 0x18) = iVar1;
    *(undefined4 *)((int)pvVar3 + 0x1c) = 0;
    *(undefined4 *)((int)pvVar3 + 0x20) = 0;
    *(undefined4 *)((int)pvVar3 + 0x24) = 0;
    *(undefined4 *)((int)pvVar3 + 0x28) = 0;
    *(undefined4 *)((int)pvVar3 + 0x2c) = 0;
    *(undefined4 *)((int)pvVar3 + 0x30) = 0;
    puVar4 = operator_new(0x4b0);
    puVar16 = puVar4 + 0x25e;
    *(undefined2 **)((int)pvVar3 + 0x28) = puVar4;
    *(undefined2 **)((int)pvVar3 + 0x2c) = puVar4;
    puVar12 = puVar4 + 6;
    *(undefined2 **)((int)pvVar3 + 0x30) = puVar4 + 600;
    do {
      if (puVar12 != (undefined2 *)0xc) {
        bVar17 = (int)uVar5 >> 1 != 0;
        *(undefined4 *)(puVar12 + -6) = 0;
        *(undefined4 *)(puVar12 + -4) = 0;
        if (!bVar17) {
          puVar4 = (undefined2 *)0x0;
        }
        *(undefined4 *)(puVar12 + -2) = 0;
        if (bVar17) {
          if ((int)uVar5 < 0) goto LAB_0004cdac;
          puVar4 = operator_new(uVar5);
        }
        *(undefined2 **)(puVar12 + -6) = puVar4;
        *(undefined2 **)(puVar12 + -2) = puVar4 + uVar10;
        *(undefined2 **)(puVar12 + -4) = puVar4;
        if (puVar8 != puVar2) {
          puVar6 = puVar2;
          puVar9 = puVar4;
          do {
            puVar7 = puVar6 + 1;
            if (puVar9 != (undefined2 *)0x0) {
              *puVar9 = *puVar6;
            }
            puVar6 = puVar7;
            puVar9 = puVar9 + 1;
          } while (puVar8 != puVar7);
          puVar4 = (undefined2 *)((int)puVar4 + ((int)puVar8 - (int)(puVar2 + 1) & 0xfffffffeU) + 2)
          ;
        }
        *(undefined2 **)(puVar12 + -4) = puVar4;
      }
      puVar12 = puVar12 + 6;
    } while (puVar12 != puVar16);
    pvVar14 = (void *)param_1[0x14];
    *(undefined4 *)((int)pvVar3 + 0x2c) = *(undefined4 *)((int)pvVar3 + 0x30);
    param_1[0x14] = 0;
    if (pvVar14 != (void *)0x0) {
      puVar13 = *(undefined4 **)((int)pvVar14 + 0x2c);
      for (puVar15 = *(undefined4 **)((int)pvVar14 + 0x28); puVar15 != puVar13;
          puVar15 = puVar15 + 3) {
        if ((void *)*puVar15 != (void *)0x0) {
          operator_delete((void *)*puVar15);
        }
      }
      if (*(void **)((int)pvVar14 + 0x28) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar14 + 0x28));
      }
      FUN_00073ce4(pvVar14);
      operator_delete(pvVar14);
    }
    puVar4 = (undefined2 *)param_1[0xf];
    uVar5 = param_1[0xd];
    param_1[0x14] = (int)pvVar3;
    uVar10 = (int)puVar4 - param_1[0xe] >> 1;
    if (uVar10 < uVar5) {
      uVar10 = uVar5 - uVar10;
      if (uVar10 != 0) {
        if ((uint)(param_1[0x10] - (int)puVar4 >> 1) < uVar10) {
          FUN_0004c14c(param_1 + 0xe,uVar10);
          uVar5 = param_1[0xd];
        }
        else {
          uVar11 = uVar10;
          puVar8 = puVar4;
          do {
            uVar11 = uVar11 - 1;
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          } while (uVar11 != 0);
          param_1[0xf] = (int)(puVar4 + uVar10);
        }
      }
    }
    else if (uVar5 < uVar10) {
      param_1[0xf] = param_1[0xe] + uVar5 * 2;
    }
    puVar4 = (undefined2 *)param_1[0x12];
    uVar10 = (int)puVar4 - param_1[0x11] >> 1;
    if (uVar10 < uVar5) {
      uVar5 = uVar5 - uVar10;
      if (uVar5 != 0) {
        if ((uint)(param_1[0x13] - (int)puVar4 >> 1) < uVar5) {
          FUN_0004c14c(param_1 + 0x11);
        }
        else {
          puVar8 = puVar4;
          uVar10 = uVar5;
          do {
            uVar10 = uVar10 - 1;
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          } while (uVar10 != 0);
          param_1[0x12] = (int)(puVar4 + uVar5);
        }
      }
    }
    else if (uVar5 < uVar10) {
      param_1[0x12] = param_1[0x11] + uVar5 * 2;
    }
    operator_delete(puVar2);
  }
  else {
    iVar1 = param_1[0x14];
    FUN_00073d24(auStack_30,iVar1);
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    FUN_00073d40(auStack_30);
  }
  FUN_00073d40(auStack_34);
  FUN_00073d40(auStack_38);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
