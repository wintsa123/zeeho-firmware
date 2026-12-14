// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00308dc8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00308aa8
// 地址：0x308aa8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00308aa8(undefined4 *param_1,int *param_2,uint param_3,uint param_4,uint param_5)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  uint uVar21;
  uint *puVar22;
  int iVar23;
  int iVar24;
  int local_88;
  uint local_84;
  int *local_7c;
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
    uVar3 = param_5 >> 2;
    uVar7 = param_3 >> 2;
    if (uVar7 != 0) {
      local_50 = 0;
      iVar8 = param_1[1];
      local_54 = param_2;
      do {
        piVar18 = local_54 + uVar3;
        piVar20 = local_54 + uVar3 * 2;
        local_84 = 0;
        piVar19 = local_54 + uVar3 * 3;
        puVar22 = (uint *)*param_1;
        piVar2 = local_54;
        do {
          local_7c = piVar2 + 4;
          iVar24 = iVar8 - (int)puVar22;
          if (iVar24 < 2) {
            uVar5 = 0;
            uVar6 = 0;
            uVar21 = 0;
            uVar12 = 0;
            local_38[0] = -0x1000000;
            local_38[1] = 0xff000000;
            local_88 = -0x1000000;
LAB_00308dc8:
            local_38[3] = 0;
            uVar14 = uVar21 + uVar12 >> 1;
            uVar21 = uVar6 + uVar5 >> 1;
          }
          else {
            puVar10 = (uint *)((int)puVar22 + 2);
            iVar24 = iVar8 - (int)puVar10;
            *param_1 = puVar10;
            uVar1 = (ushort)*puVar22;
            uVar14 = (uint)uVar1;
            if (iVar24 < 2) {
              uVar12 = (uVar14 << 8 | uVar14 << 3) & 0xf800f8;
              uVar5 = 0;
              uVar6 = uVar1 >> 1 & 0x300 | (uVar14 & 0x7e0) << 5;
              uVar12 = uVar12 >> 5 & 0x70007 | uVar12;
              uVar16 = 0;
              local_88 = (uVar6 - 0x1000000) + uVar12;
              uVar21 = 0;
              local_38[1] = -0x1000000;
            }
            else {
              puVar10 = puVar22 + 1;
              *param_1 = puVar10;
              uVar16 = (uint)*(ushort *)((int)puVar22 + 2);
              uVar12 = (uVar14 << 8 | uVar14 << 3) & 0xf800f8;
              uVar21 = (uVar16 << 8 | uVar16 << 3) & 0xf800f8;
              uVar6 = uVar1 >> 1 & 0x300 | (uVar14 & 0x7e0) << 5;
              uVar12 = uVar12 | uVar12 >> 5 & 0x70007;
              local_88 = (uVar6 - 0x1000000) + uVar12;
              uVar5 = *(ushort *)((int)puVar22 + 2) >> 1 & 0x300 | (uVar16 & 0x7e0) << 5;
              uVar21 = uVar21 >> 5 & 0x70007 | uVar21;
              local_38[1] = (uVar5 - 0x1000000) + uVar21;
              iVar24 = iVar8 - (int)puVar10;
            }
            local_38[0] = local_88;
            puVar22 = puVar10;
            if (uVar14 <= uVar16) goto LAB_00308dc8;
            uVar14 = (uVar21 + uVar12 * 2) * 0x15 >> 6;
            local_38[3] = ((uVar6 + uVar5 * 2) * 0x15 >> 6 & 0xff00 |
                          (uVar12 + uVar21 * 2) * 0x15 >> 6 & 0xff00ff) - 0x1000000;
            uVar21 = (uVar5 + uVar6 * 2) * 0x15 >> 6;
          }
          local_38[2] = (uVar14 & 0xff00ff) + (uVar21 & 0xff00) + -0x1000000;
          if (iVar24 < 4) {
            local_64 = local_88;
            local_60 = local_88;
            local_68 = local_88;
            local_6c = local_88;
            local_74 = local_88;
            local_70 = local_88;
            local_78 = local_88;
            iVar24 = local_88;
            iVar4 = local_88;
            iVar9 = local_88;
            iVar11 = local_88;
            iVar13 = local_88;
            iVar15 = local_88;
            iVar17 = local_88;
            puVar10 = puVar22;
            iVar23 = local_88;
          }
          else {
            puVar10 = puVar22 + 1;
            *param_1 = puVar10;
            uVar21 = *puVar22;
            local_88 = local_38[uVar21 & 3];
            local_74 = local_38[(uVar21 & 0x3f) >> 4];
            iVar17 = local_38[(uVar21 & 0x3ff) >> 8];
            iVar23 = local_38[(uVar21 & 0xfff) >> 10];
            local_70 = local_38[(uVar21 & 0xff) >> 6];
            iVar15 = local_38[(uVar21 & 0xffff) >> 0xe];
            iVar13 = local_38[(uVar21 & 0x3ffff) >> 0x10];
            iVar11 = local_38[(uVar21 & 0xfffff) >> 0x12];
            iVar9 = local_38[(uVar21 & 0x3fffff) >> 0x14];
            local_6c = local_38[(uVar21 & 0x3fff) >> 0xc];
            iVar24 = local_38[(uVar21 & 0xffffff) >> 0x16];
            iVar4 = local_38[(uVar21 & 0x3ffffff) >> 0x18];
            local_68 = local_38[(uVar21 & 0xfffffff) >> 0x1a];
            local_64 = local_38[(uVar21 & 0x3fffffff) >> 0x1c];
            local_60 = local_38[uVar21 >> 0x1e];
            local_78 = *(int *)((int)local_38 + (uVar21 & 0xc));
          }
          local_84 = local_84 + 1;
          *piVar2 = local_88;
          piVar2[1] = local_78;
          piVar2[2] = local_74;
          piVar2[3] = local_70;
          *piVar18 = iVar17;
          piVar18[1] = iVar23;
          piVar18[2] = local_6c;
          piVar18[3] = iVar15;
          piVar18 = piVar18 + 4;
          *piVar20 = iVar13;
          piVar20[1] = iVar11;
          piVar20[2] = iVar9;
          piVar20[3] = iVar24;
          piVar20 = piVar20 + 4;
          piVar19[1] = local_68;
          *piVar19 = iVar4;
          piVar19[2] = local_64;
          piVar19[3] = local_60;
          piVar19 = piVar19 + 4;
          puVar22 = puVar10;
          piVar2 = local_7c;
        } while (local_84 != uVar7);
        local_54 = local_54 + uVar7 * 4 + (param_5 - param_3);
        local_50 = local_50 + 1;
      } while (local_50 != param_4 >> 2);
    }
  }
  return;
}
