// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7062c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b7290a
// 地址：0x41b7290a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7290a(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint *puVar22;
  int *local_60;
  int *local_5c;
  int *local_4c;
  undefined4 *local_48;
  int *local_44;
  uint *local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  uint *local_30;

  iVar11 = *param_1;
  iVar4 = param_1[1];
  iVar12 = param_1[2];
  param_7 = param_3 + param_7;
  iVar17 = param_1[4];
  iVar13 = param_1[3];
  param_4 = param_4 * 4;
  param_6 = param_9 * param_6;
  if (iVar17 == 3) {
    local_48 = (undefined4 *)(param_2 + (param_6 + param_5) * 4);
    iVar17 = param_10 * 4 + 4;
    local_4c = (int *)(iVar13 + param_4);
    local_38 = (uint *)(iVar4 + param_4);
    for (local_5c = (int *)0x0; (int)local_5c < param_8; local_5c = (int *)((int)local_5c + 1)) {
      iVar4 = *local_38;
      local_34 = (uint *)((int)local_48 + -4);
      if (*local_4c < 1) {
        for (iVar13 = param_3; iVar13 < param_7; iVar13 = iVar13 + 1) {
          iVar8 = *(int *)(iVar12 + iVar13 * 4);
          iVar5 = *(int *)(iVar11 + iVar13 * 4);
          uVar1 = *(uint *)(iVar4 + iVar5 * 4);
          if (0 < iVar8) {
            uVar18 = *(uint *)(iVar4 + iVar5 * 4 + 4);
            iVar5 = 0x100 - iVar8;
            uVar1 = FUN_41b7062c((int)(iVar5 * ((uVar1 & 0xffffff) >> 0x10) +
                                      iVar8 * ((uVar18 & 0xffffff) >> 0x10)) >> 8,
                                 (int)(iVar5 * ((uVar1 & 0xffff) >> 8) +
                                      iVar8 * ((uVar18 & 0xffff) >> 8)) >> 8,
                                 (int)(iVar5 * (uVar1 & 0xff) + (uVar18 & 0xff) * iVar8) >> 8,0xff);
          }
          local_34 = local_34 + 1;
          *local_34 = uVar1;
        }
      }
      else {
        for (iVar13 = param_3; iVar13 < param_7; iVar13 = iVar13 + 1) {
          iVar8 = *(int *)(iVar12 + iVar13 * 4);
          iVar5 = *(int *)(iVar11 + iVar13 * 4);
          uVar1 = *(uint *)(iVar4 + iVar5 * 4);
          iVar5 = iVar4 + iVar5 * 4;
          uVar3 = (uVar1 & 0xffff) >> 8;
          uVar18 = (uVar1 & 0xffffff) >> 0x10;
          iVar19 = *local_4c;
          iVar20 = 0x100 - iVar19;
          if (iVar8 < 1) {
            uVar6 = *(uint *)(iVar5 + param_10 * 4);
            iVar8 = (int)(uVar3 * iVar20 + iVar19 * ((uVar6 & 0xffff) >> 8)) >> 8;
            iVar5 = (int)(uVar18 * iVar20 + iVar19 * ((uVar6 & 0xffffff) >> 0x10)) >> 8;
            iVar7 = (int)((uVar1 & 0xff) * iVar20 + (uVar6 & 0xff) * iVar19) >> 8;
          }
          else {
            uVar6 = *(uint *)(iVar5 + 4);
            iVar14 = 0x100 - iVar8;
            uVar9 = *(uint *)(iVar5 + iVar17);
            uVar10 = *(uint *)(iVar5 + iVar17 + -4);
            iVar7 = (int)(iVar19 * (iVar8 * (uVar9 & 0xff) + iVar14 * (uVar10 & 0xff)) +
                         iVar20 * ((uVar1 & 0xff) * iVar14 + iVar8 * (uVar6 & 0xff))) >> 0x10;
            iVar5 = (int)(iVar19 * (iVar8 * ((uVar9 & 0xffffff) >> 0x10) +
                                   iVar14 * ((uVar10 & 0xffffff) >> 0x10)) +
                         iVar20 * (uVar18 * iVar14 + iVar8 * ((uVar6 & 0xffffff) >> 0x10))) >> 0x10;
            iVar8 = (int)(iVar19 * (iVar8 * ((uVar9 & 0xffff) >> 8) +
                                   iVar14 * ((uVar10 & 0xffff) >> 8)) +
                         iVar20 * (uVar3 * iVar14 + iVar8 * ((uVar6 & 0xffff) >> 8))) >> 0x10;
          }
          uVar1 = FUN_41b7062c(iVar5,iVar8,iVar7,0xff);
          local_34 = local_34 + 1;
          *local_34 = uVar1;
        }
      }
      local_48 = (undefined4 *)((int)local_48 + param_9 * 4);
      local_4c = local_4c + 1;
      local_38 = local_38 + 1;
    }
  }
  else if (iVar17 == 1) {
    local_48 = (undefined4 *)(param_2 + (param_6 + param_5) * 4);
    local_4c = (int *)(iVar4 + param_4);
    local_3c = (uint *)(iVar13 + param_4);
    for (local_5c = (int *)0x0; (int)local_5c < param_8; local_5c = (int *)((int)local_5c + 1)) {
      iVar13 = (int)*local_3c >> 0x10;
      uVar1 = *local_3c & 0xffff;
      local_40 = local_48;
      for (iVar4 = param_3; iVar4 < param_7; iVar4 = iVar4 + 1) {
        iVar7 = *local_4c;
        iVar20 = *(int *)(iVar11 + iVar4 * 4);
        uVar18 = *(uint *)(iVar7 + iVar20 * 4);
        puVar15 = (uint *)(iVar7 + iVar20 * 4);
        iVar5 = uVar1 * ((uVar18 & 0xffffff) >> 0x10);
        iVar8 = uVar1 * ((uVar18 & 0xffff) >> 8);
        iVar19 = uVar1 * (uVar18 & 0xff);
        iVar14 = 0x4000 - uVar1;
        for (iVar17 = iVar14; puVar15 = puVar15 + param_10, iVar13 < iVar17;
            iVar17 = iVar17 - iVar13) {
          uVar18 = *puVar15;
          iVar5 = iVar13 * ((uVar18 & 0xffffff) >> 0x10) + iVar5;
          iVar8 = iVar13 * ((uVar18 & 0xffff) >> 8) + iVar8;
          iVar19 = iVar13 * (uVar18 & 0xff) + iVar19;
        }
        if (0 < iVar17) {
          uVar18 = *puVar15;
          iVar5 = iVar17 * ((uVar18 & 0xffffff) >> 0x10) + iVar5;
          iVar8 = iVar17 * ((uVar18 & 0xffff) >> 8) + iVar8;
          iVar19 = iVar17 * (uVar18 & 0xff) + iVar19;
        }
        iVar17 = *(int *)(iVar12 + iVar4 * 4);
        if (iVar17 < 1) {
          iVar5 = iVar5 >> 4;
          iVar8 = iVar8 >> 4;
          iVar19 = iVar19 >> 4;
        }
        else {
          iVar20 = iVar20 * 4 + 4;
          puVar15 = (uint *)(iVar7 + iVar20);
          uVar18 = *(uint *)(iVar7 + iVar20);
          local_60 = (int *)(uVar1 * ((uVar18 & 0xffffff) >> 0x10));
          iVar20 = uVar1 * ((uVar18 & 0xffff) >> 8);
          iVar7 = uVar1 * (uVar18 & 0xff);
          for (; puVar15 = puVar15 + param_10, iVar13 < iVar14; iVar14 = iVar14 - iVar13) {
            local_60 = (int *)(iVar13 * ((*puVar15 & 0xffffff) >> 0x10) + (int)local_60);
            iVar20 = iVar13 * ((*puVar15 & 0xffff) >> 8) + iVar20;
            iVar7 = iVar13 * (*puVar15 & 0xff) + iVar7;
          }
          if (0 < iVar14) {
            uVar18 = *puVar15;
            local_60 = (int *)(iVar14 * ((uVar18 & 0xffffff) >> 0x10) + (int)local_60);
            iVar20 = iVar14 * ((uVar18 & 0xffff) >> 8) + iVar20;
            iVar7 = iVar14 * (uVar18 & 0xff) + iVar7;
          }
          iVar14 = 0x100 - iVar17;
          iVar5 = (int)local_60 * iVar17 + iVar5 * iVar14 >> 0xc;
          iVar8 = iVar20 * iVar17 + iVar8 * iVar14 >> 0xc;
          iVar19 = iVar7 * iVar17 + iVar19 * iVar14 >> 0xc;
        }
        uVar2 = FUN_41b7062c(iVar5 >> 10,iVar8 >> 10,iVar19 >> 10,0xff);
        *local_40 = uVar2;
        local_40 = local_40 + 1;
      }
      local_48 = local_48 + param_9;
      local_4c = local_4c + 1;
      local_3c = local_3c + 1;
    }
  }
  else if (iVar17 == 2) {
    local_4c = (int *)(param_2 + (param_6 + param_5) * 4);
    local_5c = (int *)(iVar13 + param_4);
    local_60 = (int *)(iVar4 + param_4);
    for (iVar4 = 0; iVar4 < param_8; iVar4 = iVar4 + 1) {
      local_48 = local_4c;
      for (iVar13 = param_3; iVar13 < param_7; iVar13 = iVar13 + 1) {
        uVar1 = *(uint *)(iVar12 + iVar13 * 4);
        uVar18 = uVar1 & 0xffff;
        iVar17 = (int)uVar1 >> 0x10;
        iVar21 = *local_60;
        iVar7 = *(int *)(iVar11 + iVar13 * 4);
        uVar1 = *(uint *)(iVar21 + iVar7 * 4);
        puVar15 = (uint *)(iVar21 + iVar7 * 4);
        iVar8 = uVar18 * ((uVar1 & 0xffffff) >> 0x10);
        iVar19 = uVar18 * ((uVar1 & 0xffff) >> 8);
        iVar20 = uVar18 * (uVar1 & 0xff);
        iVar14 = 0x4000 - uVar18;
        for (iVar5 = iVar14; puVar15 = puVar15 + 1, iVar17 < iVar5; iVar5 = iVar5 - iVar17) {
          uVar1 = *puVar15;
          iVar8 = iVar17 * ((uVar1 & 0xffffff) >> 0x10) + iVar8;
          iVar19 = iVar17 * ((uVar1 & 0xffff) >> 8) + iVar19;
          iVar20 = iVar17 * (uVar1 & 0xff) + iVar20;
        }
        if (0 < iVar5) {
          uVar1 = *puVar15;
          iVar8 = iVar5 * ((uVar1 & 0xffffff) >> 0x10) + iVar8;
          iVar19 = iVar5 * ((uVar1 & 0xffff) >> 8) + iVar19;
          iVar20 = iVar5 * (uVar1 & 0xff) + iVar20;
        }
        iVar5 = *local_5c;
        if (iVar5 < 1) {
          iVar8 = iVar8 >> 4;
          iVar19 = iVar19 >> 4;
          iVar20 = iVar20 >> 4;
        }
        else {
          puVar15 = (uint *)(iVar21 + (iVar7 + param_10) * 4);
          uVar1 = *(uint *)(iVar21 + (iVar7 + param_10) * 4);
          iVar7 = uVar18 * ((uVar1 & 0xffffff) >> 0x10);
          iVar21 = uVar18 * ((uVar1 & 0xffff) >> 8);
          iVar16 = uVar18 * (uVar1 & 0xff);
          for (; puVar15 = puVar15 + 1, iVar17 < iVar14; iVar14 = iVar14 - iVar17) {
            uVar1 = *puVar15;
            iVar7 = iVar17 * ((uVar1 & 0xffffff) >> 0x10) + iVar7;
            iVar21 = iVar17 * ((uVar1 & 0xffff) >> 8) + iVar21;
            iVar16 = iVar17 * (uVar1 & 0xff) + iVar16;
          }
          if (0 < iVar14) {
            uVar1 = *puVar15;
            iVar7 = iVar14 * ((uVar1 & 0xffffff) >> 0x10) + iVar7;
            iVar21 = iVar14 * ((uVar1 & 0xffff) >> 8) + iVar21;
            iVar16 = iVar14 * (uVar1 & 0xff) + iVar16;
          }
          iVar17 = 0x100 - iVar5;
          iVar8 = iVar7 * iVar5 + iVar8 * iVar17 >> 0xc;
          iVar19 = iVar21 * iVar5 + iVar19 * iVar17 >> 0xc;
          iVar20 = iVar16 * iVar5 + iVar20 * iVar17 >> 0xc;
        }
        uVar2 = FUN_41b7062c(iVar8 >> 10,iVar19 >> 10,iVar20 >> 10,0xff);
        *local_48 = uVar2;
        local_48 = local_48 + 1;
      }
      local_4c = local_4c + param_9;
      local_5c = local_5c + 1;
      local_60 = local_60 + 1;
    }
  }
  else {
    local_40 = (uint *)(param_2 + (param_6 + param_5) * 4);
    local_44 = (int *)(iVar4 + param_4);
    local_38 = (uint *)(iVar13 + param_4);
    for (local_3c = (uint *)0x0; (int)local_3c < param_8; local_3c = (uint *)((int)local_3c + 1)) {
      iVar13 = (int)*local_38 >> 0x10;
      uVar1 = *local_38 & 0xffff;
      local_30 = local_40;
      for (iVar4 = param_3; iVar4 < param_7; iVar4 = iVar4 + 1) {
        uVar18 = *(uint *)(iVar12 + iVar4 * 4);
        iVar5 = (int)uVar18 >> 0x10;
        uVar18 = uVar18 & 0xffff;
        iVar17 = *(int *)(iVar11 + iVar4 * 4);
        puVar15 = (uint *)(*local_44 + iVar17 * 4);
        uVar3 = *(uint *)(*local_44 + iVar17 * 4);
        iVar20 = uVar18 * ((uVar3 & 0xffffff) >> 0x10);
        iVar19 = uVar18 * ((uVar3 & 0xffff) >> 8);
        iVar8 = uVar18 * (uVar3 & 0xff);
        iVar7 = 0x4000 - uVar18;
        puVar22 = puVar15;
        for (iVar17 = iVar7; puVar22 = puVar22 + 1, iVar5 < iVar17; iVar17 = iVar17 - iVar5) {
          uVar3 = *puVar22;
          iVar20 = iVar5 * ((uVar3 & 0xffffff) >> 0x10) + iVar20;
          iVar19 = iVar5 * ((uVar3 & 0xffff) >> 8) + iVar19;
          iVar8 = iVar5 * (uVar3 & 0xff) + iVar8;
        }
        if (0 < iVar17) {
          uVar3 = *puVar22;
          iVar20 = iVar17 * ((uVar3 & 0xffffff) >> 0x10) + iVar20;
          iVar19 = iVar17 * ((uVar3 & 0xffff) >> 8) + iVar19;
          iVar8 = iVar17 * (uVar3 & 0xff) + iVar8;
        }
        local_60 = (int *)(uVar1 * (iVar20 >> 5));
        local_5c = (int *)(uVar1 * (iVar19 >> 5));
        uVar3 = uVar1 * (iVar8 >> 5);
        for (iVar17 = 0x4000 - uVar1; puVar15 = puVar15 + param_10, iVar13 < iVar17;
            iVar17 = iVar17 - iVar13) {
          uVar6 = *puVar15;
          iVar14 = uVar18 * ((uVar6 & 0xffffff) >> 0x10);
          iVar20 = uVar18 * ((uVar6 & 0xffff) >> 8);
          iVar19 = uVar18 * (uVar6 & 0xff);
          puVar22 = puVar15;
          for (iVar8 = iVar7; puVar22 = puVar22 + 1, iVar5 < iVar8; iVar8 = iVar8 - iVar5) {
            uVar6 = *puVar22;
            iVar14 = iVar5 * ((uVar6 & 0xffffff) >> 0x10) + iVar14;
            iVar20 = iVar5 * ((uVar6 & 0xffff) >> 8) + iVar20;
            iVar19 = iVar5 * (uVar6 & 0xff) + iVar19;
          }
          if (0 < iVar8) {
            uVar6 = *puVar22;
            iVar14 = iVar8 * ((uVar6 & 0xffffff) >> 0x10) + iVar14;
            iVar20 = iVar8 * ((uVar6 & 0xffff) >> 8) + iVar20;
            iVar19 = iVar8 * (uVar6 & 0xff) + iVar19;
          }
          uVar3 = iVar13 * (iVar19 >> 5) + uVar3;
          local_60 = (int *)(iVar13 * (iVar14 >> 5) + (int)local_60);
          local_5c = (int *)(iVar13 * (iVar20 >> 5) + (int)local_5c);
        }
        if (0 < iVar17) {
          uVar6 = *puVar15;
          iVar20 = uVar18 * ((uVar6 & 0xffffff) >> 0x10);
          iVar19 = uVar18 * ((uVar6 & 0xffff) >> 8);
          iVar8 = uVar18 * (uVar6 & 0xff);
          for (; puVar15 = puVar15 + 1, iVar5 < iVar7; iVar7 = iVar7 - iVar5) {
            uVar18 = *puVar15;
            iVar20 = iVar5 * ((uVar18 & 0xffffff) >> 0x10) + iVar20;
            iVar19 = iVar5 * ((uVar18 & 0xffff) >> 8) + iVar19;
            iVar8 = iVar5 * (uVar18 & 0xff) + iVar8;
          }
          if (0 < iVar7) {
            uVar18 = *puVar15;
            iVar20 = iVar7 * ((uVar18 & 0xffffff) >> 0x10) + iVar20;
            iVar19 = iVar7 * ((uVar18 & 0xffff) >> 8) + iVar19;
            iVar8 = iVar7 * (uVar18 & 0xff) + iVar8;
          }
          local_60 = (int *)(iVar17 * (iVar20 >> 5) + (int)local_60);
          uVar3 = iVar17 * (iVar8 >> 5) + uVar3;
          local_5c = (int *)(iVar17 * (iVar19 >> 5) + (int)local_5c);
        }
        *local_30 = (uint)local_5c >> 0xf & 0xff00 | (uint)local_60 >> 7 & 0xff0000 |
                    (uVar3 & 0x7fffffff) >> 0x17 | 0xff000000;
        local_30 = local_30 + 1;
      }
      local_40 = local_40 + param_9;
      local_44 = local_44 + 1;
      local_38 = local_38 + 1;
    }
  }
  return;
}
