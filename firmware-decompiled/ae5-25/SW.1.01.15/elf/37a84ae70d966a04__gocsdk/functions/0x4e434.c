// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000525f4、FUN_00073d24、std::__throw_bad_alloc、operator_new、FUN_00073c70，操作全局量 LAB_0004e7b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004e434
// 地址：0x4e434
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004e434(int param_1)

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
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined2 *puVar17;
  bool bVar18;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = FUN_000525f4(param_1 + 4);
  uVar10 = iVar1 * 0xa0;
  if (uVar10 == 0) {
    uVar10 = 1;
  }
  FUN_00073d24(auStack_38,*(undefined4 *)(param_1 + 0x20));
  FUN_00073d24(auStack_34,*(undefined4 *)(param_1 + 0x24));
  if (*(uint *)(param_1 + 0x54) < uVar10) {
    *(uint *)(param_1 + 0x54) = uVar10;
    if (0x7fffffff < uVar10) {
LAB_0004e7b0:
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
    uVar15 = *(undefined4 *)(param_1 + 0x54);
    pvVar3 = operator_new(0x34);
    FUN_00073c70();
    *(undefined4 *)((int)pvVar3 + 0x18) = uVar15;
    *(undefined4 *)((int)pvVar3 + 0x1c) = 0;
    *(undefined4 *)((int)pvVar3 + 0x20) = 0;
    *(undefined4 *)((int)pvVar3 + 0x24) = 0;
    *(undefined4 *)((int)pvVar3 + 0x28) = 0;
    *(undefined4 *)((int)pvVar3 + 0x2c) = 0;
    *(undefined4 *)((int)pvVar3 + 0x30) = 0;
    puVar4 = operator_new(0x4b0);
    puVar17 = puVar4 + 0x25e;
    *(undefined2 **)((int)pvVar3 + 0x28) = puVar4;
    *(undefined2 **)((int)pvVar3 + 0x2c) = puVar4;
    puVar12 = puVar4 + 6;
    *(undefined2 **)((int)pvVar3 + 0x30) = puVar4 + 600;
    do {
      if (puVar12 != (undefined2 *)0xc) {
        bVar18 = (int)uVar5 >> 1 != 0;
        *(undefined4 *)(puVar12 + -6) = 0;
        *(undefined4 *)(puVar12 + -4) = 0;
        if (!bVar18) {
          puVar4 = (undefined2 *)0x0;
        }
        *(undefined4 *)(puVar12 + -2) = 0;
        if (bVar18) {
          if ((int)uVar5 < 0) goto LAB_0004e7b0;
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
    } while (puVar12 != puVar17);
    pvVar14 = *(void **)(param_1 + 0x70);
    *(undefined4 *)((int)pvVar3 + 0x2c) = *(undefined4 *)((int)pvVar3 + 0x30);
    *(undefined4 *)(param_1 + 0x70) = 0;
    if (pvVar14 != (void *)0x0) {
      puVar13 = *(undefined4 **)((int)pvVar14 + 0x2c);
      for (puVar16 = *(undefined4 **)((int)pvVar14 + 0x28); puVar16 != puVar13;
          puVar16 = puVar16 + 3) {
        if ((void *)*puVar16 != (void *)0x0) {
          operator_delete((void *)*puVar16);
        }
      }
      if (*(void **)((int)pvVar14 + 0x28) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar14 + 0x28));
      }
      FUN_00073ce4(pvVar14);
      operator_delete(pvVar14);
    }
    puVar4 = *(undefined2 **)(param_1 + 0x5c);
    uVar5 = *(uint *)(param_1 + 0x54);
    *(void **)(param_1 + 0x70) = pvVar3;
    uVar10 = (int)puVar4 - *(int *)(param_1 + 0x58) >> 1;
    if (uVar10 < uVar5) {
      uVar10 = uVar5 - uVar10;
      if (uVar10 != 0) {
        if ((uint)(*(int *)(param_1 + 0x60) - (int)puVar4 >> 1) < uVar10) {
          FUN_0004de7c(param_1 + 0x58,uVar10);
          uVar5 = *(uint *)(param_1 + 0x54);
        }
        else {
          uVar11 = uVar10;
          puVar8 = puVar4;
          do {
            uVar11 = uVar11 - 1;
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          } while (uVar11 != 0);
          *(undefined2 **)(param_1 + 0x5c) = puVar4 + uVar10;
        }
      }
    }
    else if (uVar5 < uVar10) {
      *(uint *)(param_1 + 0x5c) = *(int *)(param_1 + 0x58) + uVar5 * 2;
    }
    puVar4 = *(undefined2 **)(param_1 + 0x68);
    uVar10 = (int)puVar4 - *(int *)(param_1 + 100) >> 1;
    if (uVar10 < uVar5) {
      uVar5 = uVar5 - uVar10;
      if (uVar5 != 0) {
        if ((uint)(*(int *)(param_1 + 0x6c) - (int)puVar4 >> 1) < uVar5) {
          FUN_0004de7c(param_1 + 100);
        }
        else {
          puVar8 = puVar4;
          uVar10 = uVar5;
          do {
            uVar10 = uVar10 - 1;
            *puVar8 = 0;
            puVar8 = puVar8 + 1;
          } while (uVar10 != 0);
          *(undefined2 **)(param_1 + 0x68) = puVar4 + uVar5;
        }
      }
    }
    else if (uVar5 < uVar10) {
      *(uint *)(param_1 + 0x68) = *(int *)(param_1 + 100) + uVar5 * 2;
    }
    operator_delete(puVar2);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x70);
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
