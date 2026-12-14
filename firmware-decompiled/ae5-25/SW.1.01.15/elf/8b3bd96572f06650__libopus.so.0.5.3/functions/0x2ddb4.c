// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SignedSaturate、SignedDoesSaturate、LZCOUNT、FUN_00036c28，操作全局量 LAB_0002e04a，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002ddb4
// 地址：0x2ddb4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002ddb4(int *param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  longlong lVar2;
  int iVar3;
  int *piVar4;
  int **ppiVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  bool bVar17;
  int iStack_1b0;
  int *local_1ac;
  int local_1a8;
  int *local_1a4;
  int *local_1a0;
  int *local_19c;
  int local_198;
  int *local_194;
  int *piStack_190;
  int local_18c;
  int local_188;
  int local_184;
  int *local_180;
  int *local_17c;
  undefined1 *local_178;
  int *local_174;
  int *local_170;
  int local_16c;
  int **local_168;
  int local_164;
  int local_160;
  int *local_15c;
  int **local_158;
  int *local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  int *local_140;
  int local_13c;
  int local_138;
  int *local_134;
  int *local_130;
  int *local_12c [16];
  int iStack_ec;
  undefined1 local_e8 [64];
  int local_a8 [33];

  local_144 = *param_1;
  iVar7 = SignedSaturate(local_144 + param_1[(int)(short)param_2 * (int)(short)param_2 + 0x3fffffff]
                         ,0x20);
  SignedDoesSaturate(iVar7,0x20);
  local_150 = (int)((ulonglong)((longlong)iVar7 * 0x53e3) >> 0x20);
  iVar7 = -(param_2 * param_2 * 4 + 7U & 0xfffffff8);
  local_12c[0] = (int *)((int)&iStack_1b0 + iVar7);
  if (local_150 < 0x200) {
    local_150 = 0x200;
  }
  if (0 < param_2) {
    local_16c = param_2 * 4;
    local_164 = local_16c + 4;
    local_15c = param_1 + param_2;
    local_198 = (param_2 + 1) * 4;
    local_1a4 = (int *)((int)local_12c + local_164 + iVar7 + -0x84);
    local_174 = local_a8;
    local_1a0 = (int *)((int)&iStack_1b0 + local_16c + iVar7);
    local_148 = param_2 + -1;
    local_160 = param_2 * -4;
    local_178 = local_e8;
    local_140 = &iStack_ec;
    local_1ac = param_1 + -1;
    local_168 = local_12c;
    local_13c = 0;
    local_1a8 = param_4;
    local_18c = param_3;
    local_170 = param_1;
    local_138 = param_2;
    while( true ) {
      local_19c = local_174;
      local_130 = local_170;
      local_14c = 0;
      local_134 = local_1a4;
      local_154 = local_15c;
      iVar7 = local_144;
      piVar15 = local_1a0;
      piVar16 = local_174;
      iVar8 = 0;
      if (local_150 <= local_144) {
        do {
          uVar14 = LZCOUNT(iVar7) - 1;
          iVar11 = iVar7 << (uVar14 & 0xff);
          *(int *)(local_178 + iVar8 * 4) = iVar7;
          uVar14 = 0x19 - uVar14;
          iVar3 = FUN_00036c28(0x1fffffff,iVar11 >> 0x10);
          lVar2 = (longlong)
                  ((int)((ulonglong)((longlong)iVar11 * (longlong)(short)iVar3) >> 0x10) * -8) *
                  (longlong)iVar3;
          iVar3 = (int)((ulonglong)lVar2 >> 0x20) * 0x10000 + iVar3 * 0x10000 +
                  ((uint)lVar2 >> 0x10);
          if ((int)uVar14 < 1) {
            uVar14 = LZCOUNT(iVar7) - 0x1a;
            iVar11 = -0x80000000 >> (uVar14 & 0xff);
            iVar6 = 0x7fffffff >> (uVar14 & 0xff);
            if (iVar6 < iVar11) {
              if (iVar3 <= iVar11) {
                if (iVar3 < iVar6) {
                  iVar3 = iVar6;
                }
                iVar11 = iVar3;
              }
            }
            else if (iVar6 < iVar3) {
              iVar11 = iVar6;
            }
            else if (iVar11 < iVar3) {
              iVar11 = iVar3;
            }
            iVar3 = iVar11 << (uVar14 & 0xff);
            iVar11 = iVar3 << 4;
          }
          else if ((int)uVar14 < 0x20) {
            iVar3 = iVar3 >> (uVar14 & 0xff);
            iVar11 = iVar3 << 4;
          }
          else {
            iVar11 = 0;
            iVar3 = iVar11;
          }
          local_14c = local_14c + local_138;
          *piVar16 = iVar3;
          *(undefined4 *)((int)piVar15 + local_160) = 0x10000;
          lVar2 = (longlong)
                  (int)(0x1000000 -
                       (((uint)((longlong)iVar7 * (longlong)iVar11) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar7 * (longlong)iVar11) >> 0x20) * 0x10000)) *
                  (longlong)iVar11;
          local_184 = iVar8 + 1;
          iVar7 = ((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
          piVar16[1] = iVar7;
          if (iVar8 == local_148) goto LAB_0002e04a;
          local_180 = local_1ac + local_14c;
          local_188 = iVar8 * 4;
          piVar4 = local_12c[0] + local_14c;
          piVar12 = piVar15;
          piVar13 = local_130;
          do {
            iVar11 = 0;
            if (iVar8 != 0) {
              local_17c = piVar4 + iVar8;
              iVar11 = 0;
              local_158 = local_168;
              piVar9 = piVar4;
              do {
                piVar10 = piVar9 + 1;
                local_158 = local_158 + 1;
                iVar11 = iVar11 + (int)((ulonglong)((longlong)(int)*local_158 * (longlong)*piVar9)
                                       >> 0x20) * 0x10000 +
                         ((uint)((longlong)(int)*local_158 * (longlong)*piVar9) >> 0x10);
                piVar9 = piVar10;
              } while (piVar10 != local_17c);
              local_194 = piVar4;
              piStack_190 = piVar12;
            }
            piVar13 = piVar13 + 1;
            piVar4 = (int *)((int)piVar4 + local_16c);
            lVar2 = (longlong)(*piVar13 - iVar11) * (longlong)iVar3;
            *piVar12 = (int)((ulonglong)((longlong)(*piVar13 - iVar11) * (longlong)iVar7) >> 0x20) +
                       ((int)(((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000) >>
                       4);
            piVar12 = (int *)((int)piVar12 + local_16c);
          } while (piVar13 != local_180);
          iVar7 = 0;
          ppiVar5 = local_168;
          piVar13 = local_140;
          piVar4 = local_12c[0] + local_14c;
          do {
            piVar12 = piVar4 + 1;
            iVar8 = *piVar4;
            piVar13 = piVar13 + 1;
            lVar2 = (longlong)*piVar13 * (longlong)iVar8;
            piVar4 = (int *)(((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
            ppiVar5 = ppiVar5 + 1;
            *ppiVar5 = piVar4;
            lVar2 = (longlong)(int)piVar4 * (longlong)iVar8;
            iVar7 = iVar7 + (int)((ulonglong)lVar2 >> 0x20) * 0x10000 + ((uint)lVar2 >> 0x10);
            piVar4 = piVar12;
          } while (piVar12 != local_134);
          piVar16 = piVar16 + 2;
          local_130 = (int *)((int)local_130 + local_164);
          piVar15 = (int *)((int)piVar15 + local_164);
          local_134 = (int *)((int)local_134 + local_164);
          iVar7 = local_154[1] - iVar7;
          iVar8 = local_184;
          local_154 = (int *)((int)local_154 + local_164);
        } while (local_150 <= iVar7);
      }
      iVar8 = 0;
      piVar15 = local_15c;
      while( true ) {
        *(int *)((int)piVar15 + local_160) =
             local_144 + ((int)(short)(local_13c + 1) * (int)(short)local_150 - iVar7);
        if (local_138 == iVar8 + 1) break;
        local_144 = piVar15[1];
        piVar15 = (int *)((int)piVar15 + local_198);
        iVar8 = iVar8 + 1;
      }
      if (local_13c == iVar8) break;
      local_144 = *local_170;
      local_13c = local_13c + 1;
    }
LAB_0002e04a:
    iVar8 = 0;
    iVar7 = 0;
    piVar15 = (int *)(local_18c + -4);
    piVar13 = local_12c[0];
    piVar16 = local_140;
    do {
      if (iVar7 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        piVar12 = local_12c[0] + iVar8;
        piVar4 = local_140;
        do {
          piVar9 = piVar12 + 1;
          piVar4 = piVar4 + 1;
          iVar3 = iVar3 + (int)((ulonglong)((longlong)*piVar12 * (longlong)*piVar4) >> 0x20) *
                          0x10000 + ((uint)((longlong)*piVar12 * (longlong)*piVar4) >> 0x10);
          piVar12 = piVar9;
        } while (piVar13 != piVar9);
      }
      iVar7 = iVar7 + 1;
      piVar15 = piVar15 + 1;
      iVar8 = iVar8 + local_138;
      piVar13 = (int *)((int)piVar13 + local_164);
      piVar16 = piVar16 + 1;
      *piVar16 = *piVar15 - iVar3;
    } while (local_138 != iVar7);
    do {
      local_140 = local_140 + 1;
      iVar7 = *local_19c;
      piVar15 = local_19c + 1;
      local_19c = local_19c + 2;
      lVar2 = (longlong)*local_140 * (longlong)iVar7;
      *local_140 = (int)((ulonglong)((longlong)*local_140 * (longlong)*piVar15) >> 0x20) +
                   ((int)(((uint)lVar2 >> 0x10) + (int)((ulonglong)lVar2 >> 0x20) * 0x10000) >> 4);
    } while (local_174 + local_138 * 2 != local_19c);
    piVar13 = (int *)(local_1a8 + local_148 * 4 + 4);
    iVar8 = 0;
    iVar7 = local_148;
    piVar15 = piVar13;
    piVar16 = (int *)(local_178 + local_148 * 4);
    while( true ) {
      iVar3 = iVar7 + -1;
      piVar15 = piVar15 + -1;
      *piVar15 = *piVar16 - iVar8;
      if (iVar7 == 0) break;
      if (iVar7 < local_138) {
        iVar8 = 0;
        iVar11 = local_148;
        piVar4 = piVar13;
        do {
          bVar17 = iVar7 != iVar11;
          sVar1 = (short)iVar11;
          piVar4 = piVar4 + -1;
          iVar11 = iVar11 + -1;
          iVar8 = iVar8 + (int)((ulonglong)
                                ((longlong)local_12c[0][(int)sVar1 * (int)(short)local_138 + iVar3]
                                * (longlong)*piVar4) >> 0x20) * 0x10000 +
                  ((uint)((longlong)local_12c[0][(int)sVar1 * (int)(short)local_138 + iVar3] *
                         (longlong)*piVar4) >> 0x10);
        } while (bVar17);
        iVar7 = iVar3;
        piVar16 = piVar16 + -1;
      }
      else {
        iVar8 = 0;
        iVar7 = iVar3;
        piVar16 = piVar16 + -1;
      }
    }
  }
  return;
}
