// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bab4，操作全局量 LAB_0002bd14、LAB_0002bbe0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002bb74
// 地址：0x2bb74
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002bb74(int param_1,uint *param_2,uint *param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  undefined4 *puVar15;
  uint local_30;

  if (*param_2 == 0) {
    bVar14 = false;
    param_2 = param_3;
  }
  else {
    bVar14 = *param_3 != 0;
  }
  uVar12 = *(uint *)(param_1 + 0x14);
  if (uVar12 == 0) {
    iVar7 = *(int *)(param_1 + 4);
    local_30 = 0;
    if (*(char *)(iVar7 + 0xc) != '\0') {
      if ((*param_2 & 0x10) == 0) {
        uVar3 = param_2[2];
        uVar5 = 0;
        goto LAB_0002bd14;
      }
LAB_0002bbe0:
      uVar12 = 0;
      if (local_30 != 0) goto LAB_0002bbec;
    }
LAB_0002bc4e:
    iVar7 = local_30 - 1;
    uVar5 = local_30;
    if (!bVar14) goto joined_r0x0002bc14;
  }
  else {
    uVar3 = param_2[2];
    uVar5 = 0;
    iVar7 = param_1;
    do {
      uVar2 = *(uint *)(iVar7 + 0x24);
      iVar7 = iVar7 + 0x14;
      if ((int)uVar3 <= (int)uVar2) {
        if (uVar2 == uVar3) {
          return;
        }
        if ((bVar14) && ((int)uVar2 <= (int)param_3[2])) {
          return;
        }
        if (*(int *)(uVar5 * 0x14 + param_1 + 0x1c) << 0x1c < 0) {
          return;
        }
        iVar7 = *(int *)(param_1 + 4);
        if ((*(char *)(iVar7 + 0xc) == '\0') || ((int)(*param_2 << 0x1b) < 0)) goto LAB_0002bbd6;
        goto LAB_0002bd14;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar12);
    iVar7 = *(int *)(param_1 + 4);
    if ((*(char *)(iVar7 + 0xc) != '\0') && (uVar5 = uVar12, -1 < (int)(*param_2 << 0x1b))) {
LAB_0002bd14:
      if (bVar14) {
        iVar7 = FUN_0002bab4(iVar7,(int)(uVar3 + param_3[2]) / 2);
        lVar1 = (longlong)*(int *)(param_1 + 0x10) * (longlong)((int)(param_3[2] - param_2[2]) / 2);
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
        uVar12 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
        param_2[3] = iVar7 - uVar12;
        param_3[3] = uVar12 + iVar7;
      }
      else {
        uVar12 = FUN_0002bab4(iVar7,uVar3);
        param_2[3] = uVar12;
      }
LAB_0002bbd6:
      if (uVar5 == 0) {
        local_30 = *(uint *)(param_1 + 0x14);
        goto LAB_0002bbe0;
      }
      uVar12 = uVar5;
    }
    if ((int)param_2[3] < *(int *)((uVar12 - 1) * 0x14 + param_1 + 0x28)) {
      return;
    }
    local_30 = *(uint *)(param_1 + 0x14);
    if (local_30 <= uVar12) goto LAB_0002bc4e;
LAB_0002bbec:
    if (!bVar14) {
      if (*(int *)(uVar12 * 0x14 + param_1 + 0x28) < (int)param_2[3]) {
        return;
      }
      iVar7 = local_30 - 1;
      uVar5 = local_30;
      goto joined_r0x0002bc14;
    }
    if (*(int *)(uVar12 * 0x14 + param_1 + 0x28) < (int)param_3[3]) {
      return;
    }
    iVar7 = local_30 - 1;
  }
  uVar5 = local_30 + 1;
joined_r0x0002bc14:
  if ((int)uVar5 < 0xc0) {
    iVar13 = (local_30 - uVar12) + -1;
    if (local_30 - uVar12 != 0) {
      iVar11 = iVar7 * 0x14 + param_1;
      do {
        puVar10 = (undefined4 *)(iVar11 + 0x1c);
        puVar9 = (undefined4 *)(iVar11 + iVar7 * -0x14 + uVar5 * 0x14 + 0x1c);
        iVar13 = iVar13 + -1;
        uVar4 = *(undefined4 *)(iVar11 + 0x20);
        uVar6 = *(undefined4 *)(iVar11 + 0x24);
        uVar8 = *(undefined4 *)(iVar11 + 0x28);
        puVar15 = (undefined4 *)(iVar11 + 0x2c);
        iVar11 = iVar11 + -0x14;
        *puVar9 = *puVar10;
        puVar9[1] = uVar4;
        puVar9[2] = uVar6;
        puVar9[3] = uVar8;
        puVar9[4] = *puVar15;
      } while (iVar13 != -1);
    }
    iVar7 = uVar12 * 0x14 + param_1;
    uVar5 = param_2[1];
    uVar3 = param_2[2];
    uVar2 = param_2[3];
    *(uint *)(iVar7 + 0x1c) = *param_2;
    *(uint *)(iVar7 + 0x20) = uVar5;
    *(uint *)(iVar7 + 0x24) = uVar3;
    *(uint *)(iVar7 + 0x28) = uVar2;
    *(uint *)(iVar7 + 0x2c) = param_2[4];
    *(uint *)(param_1 + 0x14) = local_30 + 1;
    if (bVar14) {
      uVar5 = param_3[1];
      uVar3 = param_3[2];
      uVar2 = param_3[3];
      iVar7 = uVar12 * 0x14 + param_1;
      *(uint *)(iVar7 + 0x30) = *param_3;
      *(uint *)(iVar7 + 0x34) = uVar5;
      *(uint *)(iVar7 + 0x38) = uVar3;
      *(uint *)(iVar7 + 0x3c) = uVar2;
      *(uint *)(iVar7 + 0x40) = param_3[4];
      *(uint *)(param_1 + 0x14) = local_30 + 2;
      return;
    }
  }
  return;
}
