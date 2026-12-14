// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073d24、std::__throw_bad_alloc、operator_new、FUN_00073c70、operator_delete，操作全局量 LAB_0004b498，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004b120
// 地址：0x4b120
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004b120(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  void *pvVar13;
  undefined4 *puVar14;
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = (**(code **)(*param_1 + 100))();
  uVar9 = iVar1 * 0xa0;
  if (uVar9 == 0) {
    uVar9 = 1;
  }
  FUN_00073d24(auStack_38,param_1[8]);
  FUN_00073d24(auStack_34,param_1[9]);
  if ((uint)param_1[0xf] < uVar9) {
    param_1[0xf] = uVar9;
    if (0x3fffffff < uVar9) {
LAB_0004b498:
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    uVar5 = uVar9 * 4;
    puVar2 = operator_new(uVar5);
    puVar12 = puVar2 + uVar9;
    puVar4 = puVar2;
    uVar10 = uVar9;
    do {
      uVar10 = uVar10 - 1;
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    } while (uVar10 != 0);
    iVar1 = param_1[0xf];
    pvVar3 = operator_new(0x34);
    FUN_00073c70();
    *(int *)((int)pvVar3 + 0x18) = iVar1;
    *(undefined4 *)((int)pvVar3 + 0x1c) = 0;
    *(undefined4 *)((int)pvVar3 + 0x20) = 0;
    *(undefined4 *)((int)pvVar3 + 0x24) = 0;
    uVar10 = (int)uVar5 >> 2;
    *(undefined4 *)((int)pvVar3 + 0x28) = 0;
    *(undefined4 *)((int)pvVar3 + 0x2c) = 0;
    *(undefined4 *)((int)pvVar3 + 0x30) = 0;
    puVar4 = operator_new(0x4b0);
    puVar14 = puVar4 + 0x12f;
    *(undefined4 **)((int)pvVar3 + 0x28) = puVar4;
    *(undefined4 **)((int)pvVar3 + 0x2c) = puVar4;
    puVar11 = puVar4 + 3;
    *(undefined4 **)((int)pvVar3 + 0x30) = puVar4 + 300;
    do {
      if (puVar11 != (undefined4 *)0xc) {
        puVar11[-3] = 0;
        puVar11[-2] = 0;
        if (uVar10 == 0) {
          puVar4 = (undefined4 *)0x0;
        }
        puVar11[-1] = 0;
        if (uVar10 != 0) {
          if (0x3fffffff < uVar10) goto LAB_0004b498;
          puVar4 = operator_new(uVar5);
        }
        puVar11[-3] = puVar4;
        puVar11[-1] = puVar4 + uVar9;
        puVar11[-2] = puVar4;
        if (puVar12 != puVar2) {
          puVar6 = puVar2;
          puVar8 = puVar4;
          do {
            puVar7 = puVar6 + 1;
            if (puVar8 != (undefined4 *)0x0) {
              *puVar8 = *puVar6;
            }
            puVar6 = puVar7;
            puVar8 = puVar8 + 1;
          } while (puVar12 != puVar7);
          puVar4 = (undefined4 *)
                   ((int)puVar4 + ((int)puVar12 - (int)(puVar2 + 1) & 0xfffffffcU) + 4);
        }
        puVar11[-2] = puVar4;
      }
      puVar11 = puVar11 + 3;
    } while (puVar11 != puVar14);
    pvVar13 = (void *)param_1[0x16];
    *(undefined4 *)((int)pvVar3 + 0x2c) = *(undefined4 *)((int)pvVar3 + 0x30);
    param_1[0x16] = 0;
    if (pvVar13 != (void *)0x0) {
      puVar12 = *(undefined4 **)((int)pvVar13 + 0x2c);
      for (puVar4 = *(undefined4 **)((int)pvVar13 + 0x28); puVar4 != puVar12; puVar4 = puVar4 + 3) {
        if ((void *)*puVar4 != (void *)0x0) {
          operator_delete((void *)*puVar4);
        }
      }
      if (*(void **)((int)pvVar13 + 0x28) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar13 + 0x28));
      }
      FUN_00073ce4(pvVar13);
      operator_delete(pvVar13);
    }
    puVar4 = (undefined4 *)param_1[0x11];
    uVar5 = param_1[0xf];
    param_1[0x16] = (int)pvVar3;
    uVar9 = (int)puVar4 - param_1[0x10] >> 2;
    if (uVar9 < uVar5) {
      uVar9 = uVar5 - uVar9;
      if (uVar9 != 0) {
        if ((uint)(param_1[0x12] - (int)puVar4 >> 2) < uVar9) {
          FUN_0004aa48(param_1 + 0x10,uVar9);
          uVar5 = param_1[0xf];
        }
        else {
          uVar10 = uVar9;
          puVar12 = puVar4;
          do {
            uVar10 = uVar10 - 1;
            *puVar12 = 0;
            puVar12 = puVar12 + 1;
          } while (uVar10 != 0);
          param_1[0x11] = (int)(puVar4 + uVar9);
        }
      }
    }
    else if (uVar5 < uVar9) {
      param_1[0x11] = param_1[0x10] + uVar5 * 4;
    }
    puVar4 = (undefined4 *)param_1[0x14];
    uVar9 = (int)puVar4 - param_1[0x13] >> 2;
    if (uVar9 < uVar5) {
      uVar5 = uVar5 - uVar9;
      if (uVar5 != 0) {
        if ((uint)(param_1[0x15] - (int)puVar4 >> 2) < uVar5) {
          FUN_0004aa48(param_1 + 0x13);
        }
        else {
          puVar12 = puVar4;
          uVar9 = uVar5;
          do {
            uVar9 = uVar9 - 1;
            *puVar12 = 0;
            puVar12 = puVar12 + 1;
          } while (uVar9 != 0);
          param_1[0x14] = (int)(puVar4 + uVar5);
        }
      }
    }
    else if (uVar5 < uVar9) {
      param_1[0x14] = param_1[0x13] + uVar5 * 4;
    }
    operator_delete(puVar2);
  }
  else {
    iVar1 = param_1[0x16];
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
