// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00308fec、LAB_003092c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00308e30
// 地址：0x308e30
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00308e30(undefined4 *param_1,int *param_2,uint param_3,uint param_4,uint param_5)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint *puVar20;
  int *local_dc;
  int *local_d8;
  uint local_d4;
  int *local_c8;
  int *local_c4;
  int local_c0;
  int local_b8;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int *local_54;
  uint local_50;
  int local_38 [5];

  if (param_4 >> 2 != 0) {
    uVar2 = param_5 >> 2;
    uVar5 = param_3 >> 2;
    if (uVar5 != 0) {
      iVar10 = param_1[1];
      local_50 = 0;
      local_54 = param_2;
      do {
        puVar11 = (uint *)*param_1;
        local_d8 = local_54 + uVar2;
        local_c4 = local_54 + uVar2 * 2;
        local_c8 = local_54 + uVar2 * 3;
        local_d4 = 0;
        piVar1 = local_54;
        do {
          local_dc = piVar1 + 4;
          if (iVar10 - (int)puVar11 < 8) {
            iVar13 = 0;
            local_64 = 0;
            local_60 = 0;
            local_6c = 0;
            local_68 = 0;
            local_74 = 0;
            local_70 = 0;
            local_7c = 0;
            local_78 = 0;
            local_84 = 0;
            local_80 = 0;
            local_8c = 0;
            local_88 = 0;
            local_94 = 0;
            local_90 = 0;
            local_98 = 0;
            puVar20 = puVar11;
            if (1 < iVar10 - (int)puVar11) goto LAB_00308fec;
LAB_003092c4:
            local_38[0] = 0;
            local_9c = 0;
            local_a8 = 0;
            local_a0 = 0;
            local_ac = 0;
            local_b8 = 0;
            local_b0 = 0;
            local_c0 = 0;
            iVar6 = 0;
            iVar7 = 0;
            iVar8 = 0;
            iVar9 = 0;
            iVar12 = 0;
            iVar14 = 0;
            iVar17 = 0;
            iVar19 = 0;
          }
          else {
            puVar20 = puVar11 + 2;
            *param_1 = puVar20;
            uVar15 = *puVar11;
            uVar3 = puVar11[1];
            local_94 = (uVar15 >> 4) * 0x10000000 + (uVar15 >> 4 & 0xf) * 0x1000000;
            local_90 = (uVar15 >> 8) * 0x10000000 + (uVar15 >> 8 & 0xf) * 0x1000000;
            local_8c = (uVar15 >> 0xc) * 0x10000000 + (uVar15 >> 0xc & 0xf) * 0x1000000;
            local_88 = (uVar15 >> 0x10) * 0x10000000 + (uVar15 >> 0x10 & 0xf) * 0x1000000;
            local_84 = (uVar15 >> 0x14) * 0x10000000 + (uVar15 >> 0x14 & 0xf) * 0x1000000;
            local_80 = (uVar15 >> 0x18) * 0x10000000 + (uVar15 >> 0x18 & 0xf) * 0x1000000;
            local_7c = (uVar15 >> 0x1c) * 0x11000000;
            local_60 = (uVar3 >> 0x18) * 0x10000000 + (uVar3 >> 0x18 & 0xf) * 0x1000000;
            local_74 = (uVar3 >> 4) * 0x10000000 + (uVar3 >> 4 & 0xf) * 0x1000000;
            local_70 = (uVar3 >> 8) * 0x10000000 + (uVar3 >> 8 & 0xf) * 0x1000000;
            local_6c = (uVar3 >> 0xc) * 0x10000000 + (uVar3 >> 0xc & 0xf) * 0x1000000;
            local_68 = (uVar3 >> 0x10) * 0x10000000 + (uVar3 >> 0x10 & 0xf) * 0x1000000;
            local_64 = (uVar3 >> 0x14) * 0x10000000 + (uVar3 >> 0x14 & 0xf) * 0x1000000;
            iVar13 = (uVar3 & 0xf0000000) + ((uVar3 & 0xf0000000) >> 4);
            local_98 = uVar15 * 0x10000000 + (uVar15 & 0xf) * 0x1000000;
            local_78 = uVar3 * 0x10000000 + (uVar3 & 0xf) * 0x1000000;
            puVar11 = puVar20;
            if (iVar10 - (int)puVar20 < 2) goto LAB_003092c4;
LAB_00308fec:
            puVar11 = (uint *)((int)puVar20 + 2);
            *param_1 = puVar11;
            uVar15 = (uint)(ushort)*puVar20;
            if (iVar10 - (int)puVar11 < 2) {
              uVar3 = (uVar15 << 8 | uVar15 << 3) & 0xf800f8;
              local_38[0] = (uVar3 >> 5 & 0x70007 | uVar3) +
                            ((uVar15 & 0x7e0) >> 1 & 0x300 | (uVar15 & 0x7e0) << 5);
LAB_00309304:
              iVar6 = local_38[0];
              iVar7 = local_38[0];
              iVar8 = local_38[0];
              iVar9 = local_38[0];
              iVar12 = local_38[0];
              iVar14 = local_38[0];
              iVar17 = local_38[0];
              iVar19 = local_38[0];
              local_c0 = local_38[0];
              local_b8 = local_38[0];
              local_b0 = local_38[0];
              local_ac = local_38[0];
              local_a8 = local_38[0];
              local_a0 = local_38[0];
              local_9c = local_38[0];
            }
            else {
              puVar11 = puVar20 + 1;
              *param_1 = puVar11;
              uVar18 = (uVar15 << 8 | uVar15 << 3) & 0xf800f8;
              uVar3 = (uint)*(ushort *)((int)puVar20 + 2);
              uVar4 = (uVar3 << 8 | uVar3 << 3) & 0xf800f8;
              uVar18 = uVar18 >> 5 & 0x70007 | uVar18;
              uVar4 = uVar4 >> 5 & 0x70007 | uVar4;
              uVar16 = (uVar15 & 0x7e0) >> 1 & 0x300 | (uVar15 & 0x7e0) << 5;
              uVar15 = (uVar3 & 0x7e0) >> 1 & 0x300 | (uVar3 & 0x7e0) << 5;
              local_38[1] = uVar15 + uVar4;
              local_38[0] = uVar16 + uVar18;
              local_38[3] = (uVar18 + uVar4 * 2) * 0x15 >> 6 & 0xff00ff |
                            (uVar16 + uVar15 * 2) * 0x15 >> 6 & 0xff00;
              local_38[2] = (uVar4 + uVar18 * 2) * 0x15 >> 6 & 0xff00ff |
                            (uVar15 + uVar16 * 2) * 0x15 >> 6 & 0xff00;
              if (iVar10 - (int)puVar11 < 4) goto LAB_00309304;
              puVar11 = puVar20 + 2;
              *param_1 = puVar11;
              uVar15 = puVar20[1];
              local_38[0] = local_38[uVar15 >> 0x1e];
              iVar6 = *(int *)((int)local_38 + (uVar15 & 0xc));
              iVar7 = local_38[(uVar15 & 0xfffff) >> 0x12];
              iVar8 = local_38[(uVar15 & 0x3ffff) >> 0x10];
              iVar9 = local_38[(uVar15 & 0xffff) >> 0xe];
              iVar12 = local_38[(uVar15 & 0x3ff) >> 8];
              iVar14 = local_38[(uVar15 & 0x3f) >> 4];
              iVar17 = local_38[uVar15 & 3];
              iVar19 = local_38[(uVar15 & 0x3fff) >> 0xc];
              local_c0 = local_38[(uVar15 & 0xff) >> 6];
              local_b8 = local_38[(uVar15 & 0x3fffff) >> 0x14];
              local_b0 = local_38[(uVar15 & 0xfff) >> 10];
              local_ac = local_38[(uVar15 & 0xffffff) >> 0x16];
              local_a8 = local_38[(uVar15 & 0xfffffff) >> 0x1a];
              local_a0 = local_38[(uVar15 & 0x3ffffff) >> 0x18];
              local_9c = local_38[(uVar15 & 0x3fffffff) >> 0x1c];
            }
          }
          local_d4 = local_d4 + 1;
          *piVar1 = local_98 + iVar17;
          piVar1[1] = local_94 + iVar6;
          piVar1[2] = local_90 + iVar14;
          piVar1[3] = local_8c + local_c0;
          *local_d8 = local_88 + iVar12;
          local_d8[1] = local_84 + local_b0;
          local_d8[2] = local_80 + iVar19;
          local_d8[3] = local_7c + iVar9;
          local_c4[1] = local_74 + iVar7;
          *local_c4 = local_78 + iVar8;
          local_c4[2] = local_70 + local_b8;
          local_c4[3] = local_6c + local_ac;
          *local_c8 = local_68 + local_a0;
          local_c8[1] = local_64 + local_a8;
          local_c8[2] = local_60 + local_9c;
          local_c8[3] = local_38[0] + iVar13;
          local_d8 = local_d8 + 4;
          local_c4 = local_c4 + 4;
          local_c8 = local_c8 + 4;
          piVar1 = local_dc;
        } while (local_d4 != uVar5);
        local_54 = local_54 + uVar5 * 4 + (param_5 - param_3);
        local_50 = local_50 + 1;
      } while (local_50 != param_4 >> 2);
    }
  }
  return;
}
