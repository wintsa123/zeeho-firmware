// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_001dbae6、LAB_001dbc60，根据条件分支处理，包含循环遍历。
// 名称：FUN_001db778
// 地址：0x1db778
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001db778(ushort *param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  int local_b8;
  int local_98;
  int local_88;

  uVar17 = param_2 >> 1;
  uVar31 = param_3 >> 1;
  iVar29 = (param_3 & 0xfffffffe) + uVar31;
  iVar21 = uVar17 * -3 + iVar29;
  uVar11 = param_3 & 0xfffffffe;
  iVar26 = iVar21 + uVar17;
  iVar24 = iVar26 + uVar17;
  iVar19 = uVar17 * 3 + iVar24;
  param_2 = param_2 & 0xfffffffe;
  iVar12 = ((param_4 << 1) >> 1) + param_4 * 2 >> 3;
  iVar13 = (param_4 << 1) >> 3;
  iVar14 = (param_4 << 1) >> 2;
  local_98 = 0;
  do {
    uVar33 = (uint)param_1[uVar17 * -2];
    uVar2 = (uint)param_1[uVar17 * 2];
    uVar32 = (uint)*(ushort *)((int)param_1 + param_2);
    uVar30 = (uint)*param_1;
    iVar3 = uVar2 + uVar32 * -2 + uVar30;
    uVar23 = (uint)param_1[uVar31 * 3];
    uVar15 = (uint)param_1[uVar17 * -3];
    iVar7 = (uint)param_1[iVar19] + (uint)param_1[iVar19 - uVar17] * -2 + uVar23;
    uVar16 = (uint)param_1[-uVar17];
    uVar20 = (uint)param_1[iVar24];
    iVar18 = uVar15 + uVar33 * -2 + uVar16;
    iVar6 = (uint)param_1[iVar21] + (uint)param_1[iVar26] * -2 + uVar20;
    if (iVar18 < 0) {
      iVar18 = -iVar18;
    }
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    if (iVar18 + iVar3 + iVar6 + iVar7 < param_4 * 2) {
      uVar4 = (uint)param_1[uVar17 * -4];
      iVar22 = uVar4 - uVar16;
      uVar8 = (uint)param_1[uVar17 * 3];
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      iVar25 = *(int *)(param_5 + local_98 * 4);
      iVar27 = uVar8 - uVar30;
      if (iVar27 < 0) {
        iVar27 = -iVar27;
      }
      uVar9 = (uint)*(byte *)(param_6 + local_98);
      uVar28 = iVar25 * 2;
      cVar1 = *(char *)(param_7 + local_98);
      if (iVar13 <= iVar22 + iVar27) {
LAB_001dbae6:
        local_b8 = 4;
        iVar22 = (int)uVar28 >> 1;
        if (iVar6 + iVar18 < iVar12) {
          uVar20 = LZCOUNT(uVar9);
        }
        else {
          uVar20 = 0;
        }
        if (iVar6 + iVar18 < iVar12) {
          uVar20 = uVar20 >> 5;
        }
        iVar18 = -iVar22;
        puVar10 = param_1;
        do {
          iVar6 = (uVar32 - uVar33) * -3 + (uVar30 - uVar16) * 9 + 8;
          uVar4 = iVar6 >> 4;
          uVar23 = iVar6 >> 0x1f;
          if ((int)((uVar4 ^ uVar23) - uVar23) < iVar25 * 0x14) {
            uVar23 = iVar25 * -2;
            if ((iVar25 * -2 <= (int)uVar4) && (uVar23 = uVar4, (int)uVar28 <= (int)uVar4)) {
              uVar23 = uVar28;
            }
            if (uVar9 == 0) {
              uVar4 = uVar16 + uVar23;
              if ((uVar4 & 0xfffffe00) != 0) {
                uVar4 = (int)-uVar4 >> 0x1f & 0x1ff;
              }
              puVar10[-uVar17] = (ushort)uVar4;
              if (cVar1 == '\0') goto LAB_001dbc60;
              if (uVar20 == 0) goto LAB_001dbc1a;
LAB_001dbb9c:
              iVar6 = (int)((((int)(uVar16 + uVar15 + 1) >> 1) - uVar33) + uVar23) >> 1;
              iVar27 = iVar18;
              if ((-iVar6 == iVar22 || iVar18 < iVar6) && (iVar27 = iVar22, iVar6 <= iVar22)) {
                iVar27 = iVar6;
              }
              uVar33 = uVar33 + iVar27;
              if ((uVar33 & 0xfffffe00) != 0) {
                uVar33 = (int)-uVar33 >> 0x1f & 0x1ff;
              }
              puVar10[uVar17 * -2] = (ushort)uVar33;
            }
            else {
              if (cVar1 != '\0') goto LAB_001dbc1a;
LAB_001dbc60:
              uVar4 = uVar30 - uVar23;
              if ((uVar4 & 0xfffffe00) != 0) {
                uVar4 = (int)(uVar23 - uVar30) >> 0x1f & 0x1ff;
              }
              *puVar10 = (ushort)uVar4;
              if (uVar20 != 0) goto LAB_001dbb9c;
            }
            if (iVar7 + iVar3 < iVar12 && cVar1 == '\0') {
              iVar6 = (int)((((int)(uVar30 + uVar2 + 1) >> 1) - uVar32) - uVar23) >> 1;
              iVar27 = iVar18;
              if ((-iVar6 == iVar22 || iVar18 < iVar6) && (iVar27 = iVar22, iVar6 <= iVar22)) {
                iVar27 = iVar6;
              }
              uVar32 = uVar32 + iVar27;
              if ((uVar32 & 0xfffffe00) != 0) {
                uVar32 = (int)-uVar32 >> 0x1f & 0x1ff;
              }
              *(short *)((int)puVar10 + param_2) = (short)uVar32;
            }
          }
LAB_001dbc1a:
          puVar10 = (ushort *)((int)puVar10 + uVar11);
          local_b8 = local_b8 + -1;
          if (local_b8 == 0) goto LAB_001dbc48;
          uVar30 = (uint)*puVar10;
          uVar15 = (uint)puVar10[uVar17 * -3];
          uVar32 = (uint)*(ushort *)(param_2 + (int)puVar10);
          uVar33 = (uint)puVar10[uVar17 * -2];
          uVar2 = (uint)puVar10[uVar17 * 2];
          uVar16 = (uint)puVar10[-uVar17];
        } while( true );
      }
      iVar22 = uVar16 - uVar30;
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      iVar27 = iVar25 * 10 >> 1;
      if (iVar27 <= iVar22) goto LAB_001dbae6;
      iVar22 = param_1[iVar29 + uVar17 * -4] - uVar20;
      iVar5 = param_1[(uVar17 + uVar31) * 3] - uVar23;
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar13 <= iVar22 + iVar5) goto LAB_001dbae6;
      iVar22 = uVar20 - uVar23;
      if (iVar22 < 0) {
        iVar22 = -iVar22;
      }
      if (((iVar27 <= iVar22) || (iVar14 <= (iVar18 + iVar3) * 2)) ||
         (iVar14 <= (iVar6 + iVar7) * 2)) goto LAB_001dbae6;
      iVar18 = iVar25 * 4;
      iVar25 = iVar25 * -4;
      local_88 = 4;
      puVar10 = param_1;
      while( true ) {
        if (uVar9 == 0) {
          iVar6 = uVar15 + uVar33 * 2;
          iVar3 = ((int)(iVar6 + uVar16 * 2 + uVar30 * 2 + uVar32 + 4) >> 3) - uVar16;
          if (iVar3 < iVar25) {
            iVar3 = iVar25;
          }
          else if (iVar18 <= iVar3) {
            iVar3 = iVar18;
          }
          puVar10[-uVar17] = (short)iVar3 + (short)uVar16;
          iVar3 = ((int)((iVar6 - uVar33) + uVar16 + uVar30 + 2) >> 2) - uVar33;
          if (iVar3 < iVar25) {
            iVar3 = iVar25;
          }
          else if (iVar18 <= iVar3) {
            iVar3 = iVar18;
          }
          puVar10[uVar17 * -2] = (short)iVar3 + (short)uVar33;
          iVar6 = ((int)(uVar15 * 3 + uVar4 * 2 + uVar33 + uVar16 + uVar30 + 4) >> 3) - uVar15;
          iVar3 = iVar25;
          if ((iVar25 <= iVar6) && (iVar3 = iVar6, iVar18 <= iVar6)) {
            iVar3 = iVar18;
          }
          puVar10[uVar17 * -3] = (short)uVar15 + (short)iVar3;
        }
        if (cVar1 == '\0') {
          iVar3 = ((int)(uVar33 + uVar16 * 2 + uVar30 * 2 + uVar32 * 2 + uVar2 + 4) >> 3) - uVar30;
          if (iVar3 < iVar25) {
            iVar3 = iVar25;
          }
          else if (iVar18 <= iVar3) {
            iVar3 = iVar18;
          }
          *puVar10 = (short)iVar3 + (short)uVar30;
          iVar3 = ((int)(uVar16 + uVar30 + uVar32 + uVar2 + 2) >> 2) - uVar32;
          if (iVar3 < iVar25) {
            iVar3 = iVar25;
          }
          else if (iVar18 <= iVar3) {
            iVar3 = iVar18;
          }
          *(short *)(param_2 + (int)puVar10) = (short)iVar3 + (short)uVar32;
          iVar6 = ((int)(uVar16 + uVar2 * 3 + uVar8 * 2 + uVar32 + uVar30 + 4) >> 3) - uVar2;
          iVar3 = iVar25;
          if ((iVar25 <= iVar6) && (iVar3 = iVar6, iVar18 <= iVar6)) {
            iVar3 = iVar18;
          }
          puVar10[uVar17 * 2] = (short)uVar2 + (short)iVar3;
        }
        puVar10 = (ushort *)((int)puVar10 + uVar11);
        local_88 = local_88 + -1;
        if (local_88 == 0) break;
        uVar30 = (uint)*puVar10;
        uVar32 = (uint)*(ushort *)((int)puVar10 + param_2);
        uVar4 = (uint)puVar10[uVar17 * -4];
        uVar2 = (uint)puVar10[uVar17 * 2];
        uVar15 = (uint)puVar10[uVar17 * -3];
        uVar8 = (uint)puVar10[uVar17 * 3];
        uVar33 = (uint)puVar10[uVar17 * -2];
        uVar16 = (uint)puVar10[-uVar17];
      }
LAB_001dbc48:
      param_1 = param_1 + uVar11 * 2;
    }
    else {
      param_1 = (ushort *)((int)param_1 + (param_3 & 0xfffffffe) + uVar31 * 6);
    }
    if (local_98 != 0) {
      return;
    }
    local_98 = 1;
  } while( true );
}
