// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0021e88a、LAB_0021e890，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0021e574
// 地址：0x21e574
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0021e574(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  ushort local_38 [4];
  undefined4 local_30;
  ushort local_2c;
  ushort local_2a;

  puVar4 = *(uint **)(param_1 + 0xe8);
  iVar16 = *(int *)(param_1 + 0xec);
  puVar7 = *(ushort **)(param_1 + 0x100);
  if (iVar16 - (int)puVar4 < 2) {
    uVar11 = 0;
    local_38[0] = 0;
    puVar5 = puVar4;
LAB_0021e88a:
    local_38[1] = 0;
LAB_0021e890:
    local_38[3] = 0;
    local_38[2] = 0;
  }
  else {
    puVar5 = (uint *)((int)puVar4 + 2);
    *(uint **)(param_1 + 0xe8) = puVar5;
    uVar11 = (uint)(ushort)*puVar4;
    local_38[0] = (ushort)*puVar4;
    if (iVar16 - (int)puVar5 < 2) goto LAB_0021e88a;
    puVar5 = puVar4 + 1;
    *(uint **)(param_1 + 0xe8) = puVar5;
    local_38[1] = *(ushort *)((int)puVar4 + 2);
    if (iVar16 - (int)puVar5 < 2) goto LAB_0021e890;
    puVar5 = (uint *)((int)puVar4 + 6);
    *(uint **)(param_1 + 0xe8) = puVar5;
    uVar6 = puVar4[1];
    if (iVar16 - (int)puVar5 < 2) {
      local_38[3] = 0;
    }
    else {
      puVar5 = puVar4 + 2;
      *(uint **)(param_1 + 0xe8) = puVar5;
      local_38[3] = *(ushort *)((int)puVar4 + 6);
    }
    local_38[2] = (ushort)uVar6;
  }
  if (-1 < (int)(uVar11 << 0x10)) {
    iVar9 = *(int *)(param_1 + 0x108);
    uVar6 = 0;
    uVar11 = 0;
    do {
      if ((uVar6 & 3) == 0) {
        if (uVar6 == 0) {
          puVar4 = *(uint **)(param_1 + 0xe8);
          iVar12 = iVar16 - (int)puVar4;
        }
        else {
          puVar5 = *(uint **)(param_1 + 0xe8);
          iVar12 = iVar16 - (int)puVar5;
          if (iVar12 < 2) {
            local_38[0] = 0;
            puVar4 = puVar5;
LAB_0021e716:
            local_38[1] = 0;
LAB_0021e71a:
            local_38[3] = 0;
            local_38[2] = 0;
          }
          else {
            puVar4 = (uint *)((int)puVar5 + 2);
            *(uint **)(param_1 + 0xe8) = puVar4;
            iVar12 = iVar16 - (int)puVar4;
            local_38[0] = (ushort)*puVar5;
            if (iVar12 < 2) goto LAB_0021e716;
            puVar4 = puVar5 + 1;
            *(uint **)(param_1 + 0xe8) = puVar4;
            iVar12 = iVar16 - (int)puVar4;
            local_38[1] = *(undefined2 *)((int)puVar5 + 2);
            if (iVar12 < 2) goto LAB_0021e71a;
            puVar4 = (uint *)((int)puVar5 + 6);
            *(uint **)(param_1 + 0xe8) = puVar4;
            iVar12 = iVar16 - (int)puVar4;
            uVar11 = puVar5[1];
            if (iVar12 < 2) {
              local_38[3] = 0;
            }
            else {
              puVar4 = puVar5 + 2;
              *(uint **)(param_1 + 0xe8) = puVar4;
              local_38[3] = *(undefined2 *)((int)puVar5 + 6);
              iVar12 = iVar16 - (int)puVar4;
            }
            local_38[2] = (short)uVar11;
          }
        }
        if (3 < iVar12) {
          *(uint **)(param_1 + 0xe8) = puVar4 + 1;
          uVar11 = *puVar4;
          goto LAB_0021e624;
        }
        uVar11 = 0;
        uVar13 = 0;
        uVar14 = 0;
        uVar15 = 0;
        uVar10 = 0;
      }
      else {
LAB_0021e624:
        uVar10 = uVar11 & 3;
        uVar15 = (uVar11 & 0xf) >> 2;
        uVar14 = (uVar11 & 0x3f) >> 4;
        uVar13 = (uVar11 & 0xff) >> 6;
        uVar11 = (int)uVar11 >> 8;
      }
      uVar1 = local_38[uVar15];
      uVar2 = local_38[uVar14];
      uVar3 = local_38[uVar13];
      *puVar7 = local_38[uVar10];
      puVar7[1] = uVar1;
      puVar7[2] = uVar2;
      puVar7[3] = uVar3;
      puVar7 = puVar7 + iVar9 + -0x80000000;
      if (uVar6 == 7) {
        puVar7 = puVar7 + iVar9 * -8 + 4;
      }
      else if (uVar6 == 0xf) {
        return 0;
      }
      uVar6 = uVar6 + 1;
    } while( true );
  }
  iVar9 = iVar16 - (int)puVar5;
  if (iVar9 < 8) {
    uVar11 = 0;
    uVar6 = 0;
  }
  else {
    puVar4 = puVar5 + 2;
    *(uint **)(param_1 + 0xe8) = puVar4;
    uVar11 = *puVar5;
    uVar6 = puVar5[1];
    iVar9 = iVar16 - (int)puVar4;
    puVar5 = puVar4;
  }
  if (iVar9 < 2) {
    local_30._0_2_ = 0;
    local_30._0_2_ = 0;
LAB_0021e89e:
    local_30._2_2_ = 0;
    local_30 = (uint)(ushort)local_30;
  }
  else {
    *(ushort **)(param_1 + 0xe8) = (ushort *)((int)puVar5 + 2);
    local_30._0_2_ = (ushort)*puVar5;
    if (iVar16 - ((int)puVar5 + 2) < 2) goto LAB_0021e89e;
    *(uint **)(param_1 + 0xe8) = puVar5 + 1;
    local_30._2_2_ = *(ushort *)((int)puVar5 + 2);
    local_30 = CONCAT22(*(ushort *)((int)puVar5 + 2),(ushort)local_30);
    if (1 < iVar16 - (int)(puVar5 + 1)) {
      *(ushort **)(param_1 + 0xe8) = (ushort *)((int)puVar5 + 6);
      iVar9 = iVar16 - ((int)puVar5 + 6);
      local_2c = (ushort)puVar5[1];
      if (1 < iVar9) {
        *(uint **)(param_1 + 0xe8) = puVar5 + 2;
      }
      if (iVar9 < 2) {
        local_2a = 0;
      }
      else {
        local_2a = *(ushort *)((int)puVar5 + 6);
      }
      goto LAB_0021e798;
    }
  }
  local_2a = 0;
  local_2c = 0;
  local_2c = 0;
LAB_0021e798:
  uVar10 = 0;
  do {
    uVar14 = uVar11 >> 2;
    uVar13 = uVar11 >> 6;
    uVar15 = uVar11 & 3;
    uVar1 = local_38[uVar11 >> 4 & 3];
    uVar11 = uVar11 >> 8 | uVar6 << 0x18;
    uVar2 = local_38[uVar13 & 3];
    puVar8 = puVar7 + 4;
    uVar3 = local_38[uVar15];
    uVar6 = uVar6 >> 8;
    puVar7[1] = local_38[uVar14 & 3];
    puVar7[2] = uVar1;
    puVar7[3] = uVar2;
    *puVar7 = uVar3;
    if ((short)(ushort)local_30 < 0) {
      if ((uVar10 & 1) != 0) {
        puVar8 = puVar8 + *(int *)(param_1 + 0x104);
      }
      if (uVar10 == 7) goto LAB_0021e856;
LAB_0021e7d0:
      if (uVar10 == 0xf) {
        return 0;
      }
    }
    else {
      iVar9 = *(int *)(param_1 + 0x108);
      iVar12 = iVar9 + 0x7ffffffc;
      if (uVar10 == 7) {
        iVar9 = iVar9 * -0x10 + 8;
      }
      puVar8 = puVar8 + iVar12;
      if (uVar10 != 7) goto LAB_0021e7d0;
      puVar8 = (ushort *)((int)puVar8 + iVar9);
LAB_0021e856:
      puVar4 = *(uint **)(param_1 + 0xe8);
      if (iVar16 - (int)puVar4 < 8) {
        uVar11 = 0;
        uVar6 = 0;
      }
      else {
        *(uint **)(param_1 + 0xe8) = puVar4 + 2;
        uVar11 = *puVar4;
        uVar6 = puVar4[1];
      }
    }
    uVar10 = uVar10 + 1;
    puVar7 = puVar8;
  } while( true );
}
