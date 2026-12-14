// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0021cb4e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0021c914
// 地址：0x21c914
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0021c914(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  uint *puVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  ushort *puVar13;
  uint *puVar14;
  ushort *puVar15;
  ushort uVar16;
  uint uVar17;
  ushort uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  ushort uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  ushort local_30 [6];

  puVar11 = *(ushort **)(param_1 + 0xe8);
  iVar24 = *(int *)(param_1 + 0xec);
  puVar15 = *(ushort **)(param_1 + 0x100);
  if (iVar24 - (int)puVar11 < 2) {
    local_30[0] = 0;
    local_30[1] = 0;
  }
  else {
    puVar14 = (uint *)(puVar11 + 1);
    *(uint **)(param_1 + 0xe8) = puVar14;
    local_30[0] = *puVar11;
    if (iVar24 - (int)puVar14 < 2) {
      local_30[1] = 0;
    }
    else {
      puVar14 = (uint *)(puVar11 + 2);
      *(uint **)(param_1 + 0xe8) = puVar14;
      local_30[1] = puVar11[1];
    }
    if ((short)local_30[0] < 0) {
      iVar21 = iVar24 - (int)puVar14;
      if (iVar21 < 4) {
        uVar25 = 0;
        uVar12 = 0;
        uVar22 = local_30[0];
        uVar18 = local_30[0];
        uVar16 = local_30[0];
      }
      else {
        puVar9 = puVar14 + 1;
        *(uint **)(param_1 + 0xe8) = puVar9;
        uVar12 = *puVar14;
        iVar21 = iVar24 - (int)puVar9;
        local_30[0] = local_30[uVar12 & 1];
        uVar25 = uVar12 >> 4;
        puVar14 = puVar9;
        uVar22 = local_30[(uVar12 & 0xf) >> 3];
        uVar18 = local_30[(uVar12 & 7) >> 2];
        uVar16 = *(ushort *)((int)local_30 + (uVar12 & 2));
      }
      if (iVar21 < 2) {
        local_30[1] = 0;
        uVar8 = 0;
      }
      else {
        *(short **)(param_1 + 0xe8) = (short *)((int)puVar14 + 2);
        uVar8 = (ushort)*puVar14;
        if (iVar24 - ((int)puVar14 + 2) < 2) {
          local_30[1] = 0;
        }
        else {
          *(uint **)(param_1 + 0xe8) = puVar14 + 1;
          local_30[1] = *(short *)((int)puVar14 + 2);
        }
        if ((short)uVar8 < 0) {
          iVar21 = *(int *)(param_1 + 0x104);
          iVar23 = 0;
          uVar4 = local_30[(uVar12 & 0x3f) >> 5];
          uVar5 = local_30[uVar25 & 1];
          uVar6 = local_30[(uVar12 & 0xff) >> 7];
          uVar7 = local_30[(uVar12 & 0x7f) >> 6];
          while( true ) {
            uVar25 = uVar12 & 0x1ff;
            uVar10 = uVar12 & 0x3ff;
            uVar17 = uVar12 & 0x7ff;
            puVar15[1] = uVar16;
            uVar19 = uVar12 & 0xfff;
            iVar23 = iVar23 + 1;
            *puVar15 = local_30[0];
            uVar20 = uVar12 & 0x1fff;
            uVar1 = uVar12 & 0x3fff;
            puVar15[4] = uVar5;
            puVar15[3] = uVar22;
            uVar2 = uVar12 & 0x7fff;
            uVar3 = uVar12 & 0xffff;
            puVar15[2] = uVar18;
            puVar15[5] = uVar4;
            uVar12 = uVar12 >> 8;
            puVar15[6] = uVar7;
            puVar15[7] = uVar6;
            puVar15 = puVar15 + iVar21 + 8;
            if (iVar23 == 8) break;
            if (iVar23 == 4) {
              puVar14 = *(uint **)(param_1 + 0xe8);
              local_30[0] = uVar8;
              if (iVar24 - (int)puVar14 < 4) {
                uVar12 = 0;
                uVar18 = uVar8;
                uVar16 = uVar8;
                uVar22 = uVar8;
                uVar4 = uVar8;
                uVar5 = uVar8;
                uVar6 = uVar8;
                uVar7 = uVar8;
              }
              else {
                *(uint **)(param_1 + 0xe8) = puVar14 + 1;
                uVar12 = *puVar14;
                uVar18 = local_30[(uVar12 & 7) >> 2];
                uVar16 = *(ushort *)((int)local_30 + (uVar12 & 2));
                local_30[0] = local_30[uVar12 & 1];
                uVar22 = local_30[(uVar12 & 0xf) >> 3];
                uVar4 = local_30[(uVar12 & 0x3f) >> 5];
                uVar5 = local_30[(uVar12 & 0x1f) >> 4];
                uVar6 = local_30[(uVar12 & 0xff) >> 7];
                uVar7 = local_30[(uVar12 & 0x7f) >> 6];
              }
            }
            else {
              uVar18 = local_30[uVar17 >> 10];
              uVar16 = local_30[uVar10 >> 9];
              local_30[0] = local_30[uVar25 >> 8];
              uVar22 = local_30[uVar19 >> 0xb];
              uVar4 = local_30[uVar1 >> 0xd];
              uVar5 = local_30[uVar20 >> 0xc];
              uVar6 = local_30[uVar3 >> 0xf];
              uVar7 = local_30[uVar2 >> 0xe];
            }
          }
          return 0;
        }
      }
      iVar21 = *(int *)(param_1 + 0x108);
      iVar23 = 1;
      do {
        uVar25 = uVar12 & 0x1f;
        uVar10 = uVar12 & 0x3f;
        uVar17 = uVar12 & 0x7f;
        uVar19 = uVar12 & 0xff;
        *puVar15 = local_30[0];
        puVar15[1] = uVar16;
        puVar15[2] = uVar18;
        puVar15[3] = uVar22;
        uVar12 = uVar12 >> 4;
        puVar15 = puVar15 + iVar21 + -0x80000000;
        if (iVar23 == 8) {
          puVar14 = *(uint **)(param_1 + 0xe8);
          puVar15 = puVar15 + iVar21 * -8 + 4;
          local_30[0] = uVar8;
          if (iVar24 - (int)puVar14 < 4) {
            uVar12 = 0;
            uVar18 = uVar8;
            uVar22 = uVar8;
            uVar16 = uVar8;
          }
          else {
            *(uint **)(param_1 + 0xe8) = puVar14 + 1;
            uVar12 = *puVar14;
            uVar18 = local_30[(uVar12 & 7) >> 2];
            uVar22 = local_30[(uVar12 & 0xf) >> 3];
            uVar16 = *(ushort *)((int)local_30 + (uVar12 & 2));
            local_30[0] = local_30[uVar12 & 1];
          }
        }
        else {
          if (iVar23 == 0x10) {
            return 0;
          }
          local_30[0] = local_30[uVar25 >> 4];
          uVar16 = local_30[uVar10 >> 5];
          uVar18 = local_30[uVar17 >> 6];
          uVar22 = local_30[uVar19 >> 7];
        }
        iVar23 = iVar23 + 1;
      } while( true );
    }
  }
  iVar21 = *(int *)(param_1 + 0x108);
  uVar25 = 0;
  uVar12 = 0;
  do {
    if ((uVar25 & 3) == 0) {
      if (uVar25 == 0) {
        puVar11 = *(ushort **)(param_1 + 0xe8);
        iVar23 = iVar24 - (int)puVar11;
      }
      else {
        puVar11 = *(ushort **)(param_1 + 0xe8);
        iVar23 = iVar24 - (int)puVar11;
        local_30[1] = 0;
        if (iVar23 < 2) {
          local_30[0] = 0;
        }
        else {
          puVar13 = puVar11 + 1;
          *(ushort **)(param_1 + 0xe8) = puVar13;
          iVar23 = iVar24 - (int)puVar13;
          local_30[0] = *puVar11;
          if (1 < iVar23) {
            puVar13 = puVar11 + 2;
            *(ushort **)(param_1 + 0xe8) = puVar13;
            local_30[1] = puVar11[1];
            iVar23 = iVar24 - (int)puVar13;
          }
          puVar11 = puVar13;
        }
      }
      if (1 < iVar23) {
        *(ushort **)(param_1 + 0xe8) = puVar11 + 1;
        uVar12 = (uint)*puVar11;
        goto LAB_0021cb4e;
      }
      uVar12 = 0;
      uVar10 = 0;
      uVar17 = 0;
      uVar19 = 0;
      uVar20 = 0;
    }
    else {
LAB_0021cb4e:
      uVar20 = uVar12 & 1;
      uVar19 = (uVar12 & 3) >> 1;
      uVar17 = (uVar12 & 7) >> 2;
      uVar10 = (uVar12 & 0xf) >> 3;
      uVar12 = uVar12 >> 4;
    }
    uVar16 = local_30[uVar19];
    uVar18 = local_30[uVar17];
    uVar22 = local_30[uVar10];
    *puVar15 = local_30[uVar20];
    puVar15[1] = uVar16;
    puVar15[2] = uVar18;
    puVar15[3] = uVar22;
    puVar15 = puVar15 + iVar21 + -0x80000000;
    if (uVar25 == 7) {
      puVar15 = puVar15 + iVar21 * -8 + 4;
    }
    else if (uVar25 == 0xf) {
      return 0;
    }
    uVar25 = uVar25 + 1;
  } while( true );
}
