// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e05a、FUN_0002fc3c、FUN_00030af2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008b4fc
// 地址：0x8b4fc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008b4fc(uint *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint local_30;
  int *local_2c;
  int local_28;
  int *local_24;
  int local_20;
  int *local_1c;
  int local_18;
  int local_14;
  uint *local_10;
  int *local_c;

  iVar5 = *param_3;
  iVar3 = iVar5 + 0x1f;
  if (-1 < iVar5) {
    iVar3 = iVar5;
  }
  uVar6 = iVar3 >> 5;
  iVar3 = param_3[7];
  if ((uVar6 == 0) || (iVar3 == 0)) {
    param_1[1] = 0;
    uVar7 = 1;
  }
  else {
    iVar5 = uVar6 + iVar3 + 1;
    piVar1 = param_2;
    if (param_2[2] < iVar5) {
      piVar1 = (int *)FUN_0002e05a(param_2,iVar5);
    }
    if (piVar1 == (int *)0x0) {
      uVar7 = 0;
    }
    else {
      param_2[3] = param_2[3] ^ param_3[9];
      iVar8 = param_3[6];
      local_c = (int *)*param_2;
      iVar4 = *param_2;
      for (local_14 = param_2[1]; local_14 < iVar5; local_14 = local_14 + 1) {
        *(undefined4 *)(local_14 * 4 + *param_2) = 0;
      }
      param_2[1] = iVar5;
      iVar5 = param_3[0x10];
      local_10 = (uint *)(iVar3 * 4 + iVar4);
      for (local_14 = 0; local_14 < iVar3; local_14 = local_14 + 1) {
        uVar10 = FUN_0002fc3c(local_c,iVar8,iVar3,iVar5 * *local_c);
        puVar2 = local_10 + 1;
        local_c = local_c + 1;
        *local_10 = uVar10 + *local_10;
        if ((*local_10 < uVar10) && (*puVar2 = *puVar2 + 1, *puVar2 == 0)) {
          local_10 = local_10 + 2;
          *local_10 = *local_10 + 1;
          if (*local_10 == 0) {
            local_18 = 2;
            while( true ) {
              puVar9 = puVar2 + local_18;
              *puVar9 = *puVar9 + 1;
              if (*puVar9 != 0) break;
              local_18 = local_18 + 1;
            }
          }
        }
        local_10 = puVar2;
      }
      local_20 = param_2[1];
      if (0 < local_20) {
        local_1c = (int *)((local_20 + 0x3fffffff) * 4 + *param_2);
        while ((0 < local_20 && (*local_1c == 0))) {
          local_20 = local_20 + -1;
          local_1c = local_1c + -1;
        }
        param_2[1] = local_20;
      }
      if ((int)uVar6 < param_2[1]) {
        uVar10 = param_2[1] - uVar6;
        puVar2 = param_1;
        if ((int)param_1[2] < (int)uVar6) {
          puVar2 = (uint *)FUN_0002e05a(param_1,uVar6);
        }
        if (puVar2 == (uint *)0x0) {
          uVar7 = 0;
        }
        else {
          uVar11 = (int)(uVar10 - uVar6) >> 0x1f;
          param_1[1] = uVar11 & uVar10 | ~uVar11 & uVar6;
          param_1[3] = param_2[3];
          uVar11 = *param_1;
          uVar12 = uVar6 * 4 + *param_2;
          iVar3 = FUN_00030af2(uVar11,uVar12,iVar8,uVar6);
          uVar10 = ~((int)(uVar6 - uVar10) >> 0x1f) &
                   (-iVar3 | (int)(uVar6 - uVar10 | uVar10 - uVar6) >> 0x1f);
          uVar10 = uVar10 & uVar12 | ~uVar10 & uVar11;
          for (local_14 = 0; local_14 < (int)(uVar6 - 4); local_14 = local_14 + 4) {
            uVar7 = *(undefined4 *)(local_14 * 4 + uVar10);
            uVar13 = *(undefined4 *)((local_14 + 1) * 4 + uVar10);
            uVar14 = *(undefined4 *)((local_14 + 2) * 4 + uVar10);
            *(undefined4 *)(local_14 * 4 + uVar12) = 0;
            uVar15 = *(undefined4 *)((local_14 + 3) * 4 + uVar10);
            *(undefined4 *)((local_14 + 1) * 4 + uVar12) = 0;
            *(undefined4 *)(local_14 * 4 + uVar11) = uVar7;
            *(undefined4 *)((local_14 + 2) * 4 + uVar12) = 0;
            *(undefined4 *)((local_14 + 1) * 4 + uVar11) = uVar13;
            *(undefined4 *)((local_14 + 3) * 4 + uVar12) = 0;
            *(undefined4 *)((local_14 + 2) * 4 + uVar11) = uVar14;
            *(undefined4 *)((local_14 + 3) * 4 + uVar11) = uVar15;
          }
          for (; local_14 < (int)uVar6; local_14 = local_14 + 1) {
            *(undefined4 *)(local_14 * 4 + uVar11) = *(undefined4 *)(uVar10 + local_14 * 4);
            *(undefined4 *)(local_14 * 4 + uVar12) = 0;
          }
          local_28 = param_2[1];
          if (0 < local_28) {
            local_24 = (int *)((local_28 + 0x3fffffff) * 4 + *param_2);
            while ((0 < local_28 && (*local_24 == 0))) {
              local_28 = local_28 + -1;
              local_24 = local_24 + -1;
            }
            param_2[1] = local_28;
          }
          local_30 = param_1[1];
          if (0 < (int)local_30) {
            local_2c = (int *)((local_30 + 0x3fffffff) * 4 + *param_1);
            while ((0 < (int)local_30 && (*local_2c == 0))) {
              local_30 = local_30 - 1;
              local_2c = local_2c + -1;
            }
            param_1[1] = local_30;
          }
          uVar7 = 1;
        }
      }
      else {
        param_1[1] = 0;
        uVar7 = 1;
      }
    }
  }
  return uVar7;
}
