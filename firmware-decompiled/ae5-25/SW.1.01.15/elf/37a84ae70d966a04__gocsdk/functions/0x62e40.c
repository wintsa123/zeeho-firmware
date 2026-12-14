// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new__、FUN_0006b50c、operator_delete、operator_delete__、operator_new，操作全局量 LAB_00062f34，根据条件分支处理，包含循环遍历。
// 名称：FUN_00062e40
// 地址：0x62e40
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00062e40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  void *pvVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  uint local_38;
  undefined4 local_30;
  int local_2c;

  puVar2 = &__stack_chk_guard;
  param_1[3] = 0;
  param_1[1] = param_6;
  uVar4 = 1 << (param_6 + 1 & 0xff);
  local_2c = __stack_chk_guard;
  *param_1 = param_2;
  if (uVar4 < 0x1fc00001) {
    puVar2 = (undefined4 *)(uVar4 + 2);
  }
  param_1[2] = uVar4 - 1;
  if (uVar4 < 0x1fc00001) {
    uVar3 = (int)puVar2 << 2;
  }
  else {
    uVar3 = 0xffffffff;
  }
  puVar2 = operator_new__(uVar3);
  uVar3 = 4;
  *puVar2 = 4;
  if (uVar4 != 0) {
    uVar3 = 0;
  }
  puVar2[1] = uVar4;
  puVar5 = puVar2 + 2;
  uVar6 = uVar3;
  if (uVar4 != 0) {
    do {
      uVar6 = uVar6 + 1;
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
    } while (uVar4 != uVar6);
  }
  puVar14 = (undefined4 *)param_1[3];
  param_1[3] = 0;
  if (puVar14 != (undefined4 *)0x0) {
    puVar11 = puVar14 + puVar14[-1];
    while (puVar14 != puVar11) {
      while( true ) {
        puVar11 = puVar11 + -1;
        pvVar12 = (void *)*puVar11;
        if (pvVar12 == (void *)0x0) break;
        FUN_0006b50c(pvVar12);
        operator_delete(pvVar12);
        if (puVar14 == puVar11) goto LAB_00062f34;
      }
    }
LAB_00062f34:
    operator_delete__(puVar14 + -2);
  }
  param_1[3] = puVar2 + 2;
  local_30 = 0x3f800000;
  pvVar12 = operator_new(0xc);
  FUN_0006b4a4(pvVar12,param_2,&local_30,1);
  pvVar8 = (void *)puVar2[3];
  puVar2[3] = 0;
  if (pvVar8 != (void *)0x0) {
    FUN_0006b50c(pvVar8);
    operator_delete(pvVar8);
  }
  puVar2[3] = pvVar12;
  if (0 < (int)param_6) {
    local_38 = 0;
    do {
      iVar1 = 1 << (local_38 & 0xff);
      if (0 < iVar1) {
        iVar10 = 0;
        iVar7 = iVar1 << 3;
        iVar9 = iVar1 << 2;
        do {
          iVar15 = param_1[3];
          uVar4 = *(uint *)(*(int *)(iVar15 + iVar9) + 4);
          pvVar12 = operator_new(0xc);
          FUN_0006b4a4(pvVar12,uVar4 >> 1,param_4,param_5);
          pvVar8 = *(void **)(iVar15 + iVar7);
          *(undefined4 *)(iVar15 + iVar7) = 0;
          if (pvVar8 != (void *)0x0) {
            FUN_0006b50c(pvVar8);
            operator_delete(pvVar8);
          }
          iVar13 = param_1[3];
          *(void **)(iVar15 + iVar7) = pvVar12;
          iVar15 = iVar7 + 4;
          uVar4 = *(uint *)(*(int *)(iVar13 + iVar9) + 4);
          pvVar12 = operator_new(0xc);
          FUN_0006b4a4(pvVar12,uVar4 >> 1,param_3,param_5);
          pvVar8 = *(void **)(iVar13 + iVar15);
          *(undefined4 *)(iVar13 + iVar15) = 0;
          if (pvVar8 != (void *)0x0) {
            FUN_0006b50c(pvVar8);
            operator_delete(pvVar8);
          }
          iVar10 = iVar10 + 1;
          *(void **)(iVar13 + iVar15) = pvVar12;
          iVar7 = iVar7 + 8;
          iVar9 = iVar9 + 4;
        } while (iVar10 != iVar1);
      }
      local_38 = local_38 + 1;
    } while (local_38 != param_6);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
