// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_001e279c、LAB_001e2916，根据条件分支处理，包含循环遍历。
// 名称：FUN_001e2430
// 地址：0x1e2430
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e2430(ushort *param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,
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
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  ushort *puVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  int local_b8;
  int local_98;
  int local_8c;

  uVar19 = param_2 >> 1;
  uVar32 = param_3 >> 1;
  iVar23 = (param_3 & 0xfffffffe) + uVar32;
  iVar21 = uVar19 * -3 + iVar23;
  iVar28 = iVar21 + uVar19;
  iVar6 = param_4 * 4;
  iVar26 = iVar28 + uVar19;
  uVar8 = param_3 & 0xfffffffe;
  iVar9 = uVar19 * 3 + iVar26;
  param_2 = param_2 & 0xfffffffe;
  iVar10 = iVar6 + (iVar6 >> 1) >> 3;
  iVar11 = (param_4 << 2) >> 3;
  iVar16 = (param_4 << 2) >> 2;
  local_98 = 0;
  do {
    uVar34 = (uint)param_1[uVar19 * -2];
    uVar2 = (uint)param_1[uVar19 * 2];
    uVar33 = (uint)*(ushort *)((int)param_1 + param_2);
    uVar31 = (uint)*param_1;
    iVar3 = uVar2 + uVar33 * -2 + uVar31;
    uVar25 = (uint)param_1[uVar32 * 3];
    uVar17 = (uint)param_1[uVar19 * -3];
    iVar12 = (uint)param_1[iVar9] + (uint)param_1[iVar9 - uVar19] * -2 + uVar25;
    uVar18 = (uint)param_1[-uVar19];
    uVar22 = (uint)param_1[iVar26];
    iVar20 = uVar17 + uVar34 * -2 + uVar18;
    iVar7 = (uint)param_1[iVar21] + (uint)param_1[iVar28] * -2 + uVar22;
    if (iVar20 < 0) {
      iVar20 = -iVar20;
    }
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    if (iVar20 + iVar3 + iVar7 + iVar12 < iVar6) {
      uVar4 = (uint)param_1[uVar19 * -4];
      iVar24 = uVar4 - uVar18;
      uVar13 = (uint)param_1[uVar19 * 3];
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      iVar27 = *(int *)(param_5 + local_98 * 4);
      iVar29 = uVar13 - uVar31;
      if (iVar29 < 0) {
        iVar29 = -iVar29;
      }
      uVar14 = (uint)*(byte *)(param_6 + local_98);
      uVar30 = iVar27 * 4;
      cVar1 = *(char *)(param_7 + local_98);
      if (iVar11 <= iVar24 + iVar29) {
LAB_001e279c:
        local_b8 = 4;
        iVar24 = (int)uVar30 >> 1;
        if (iVar7 + iVar20 < iVar10) {
          uVar22 = LZCOUNT(uVar14);
        }
        else {
          uVar22 = 0;
        }
        if (iVar7 + iVar20 < iVar10) {
          uVar22 = uVar22 >> 5;
        }
        iVar20 = -iVar24;
        puVar15 = param_1;
        do {
          iVar7 = (uVar33 - uVar34) * -3 + (uVar31 - uVar18) * 9 + 8;
          uVar4 = iVar7 >> 4;
          uVar25 = iVar7 >> 0x1f;
          if ((int)((uVar4 ^ uVar25) - uVar25) < iVar27 * 0x28) {
            uVar25 = iVar27 * -4;
            if ((iVar27 * -4 <= (int)uVar4) && (uVar25 = uVar4, (int)uVar30 <= (int)uVar4)) {
              uVar25 = uVar30;
            }
            if (uVar14 == 0) {
              uVar4 = uVar18 + uVar25;
              if ((uVar4 & 0xfffffc00) != 0) {
                uVar4 = (int)-uVar4 >> 0x1f & 0x3ff;
              }
              puVar15[-uVar19] = (ushort)uVar4;
              if (cVar1 == '\0') goto LAB_001e2916;
              if (uVar22 == 0) goto LAB_001e28d0;
LAB_001e2852:
              iVar7 = (int)((((int)(uVar18 + uVar17 + 1) >> 1) - uVar34) + uVar25) >> 1;
              iVar29 = iVar20;
              if ((-iVar7 == iVar24 || iVar20 < iVar7) && (iVar29 = iVar24, iVar7 <= iVar24)) {
                iVar29 = iVar7;
              }
              uVar34 = uVar34 + iVar29;
              if ((uVar34 & 0xfffffc00) != 0) {
                uVar34 = (int)-uVar34 >> 0x1f & 0x3ff;
              }
              puVar15[uVar19 * -2] = (ushort)uVar34;
            }
            else {
              if (cVar1 != '\0') goto LAB_001e28d0;
LAB_001e2916:
              uVar4 = uVar31 - uVar25;
              if ((uVar4 & 0xfffffc00) != 0) {
                uVar4 = (int)(uVar25 - uVar31) >> 0x1f & 0x3ff;
              }
              *puVar15 = (ushort)uVar4;
              if (uVar22 != 0) goto LAB_001e2852;
            }
            if (iVar12 + iVar3 < iVar10 && cVar1 == '\0') {
              iVar7 = (int)((((int)(uVar31 + uVar2 + 1) >> 1) - uVar33) - uVar25) >> 1;
              iVar29 = iVar20;
              if ((-iVar7 == iVar24 || iVar20 < iVar7) && (iVar29 = iVar24, iVar7 <= iVar24)) {
                iVar29 = iVar7;
              }
              uVar33 = uVar33 + iVar29;
              if ((uVar33 & 0xfffffc00) != 0) {
                uVar33 = (int)-uVar33 >> 0x1f & 0x3ff;
              }
              *(short *)((int)puVar15 + param_2) = (short)uVar33;
            }
          }
LAB_001e28d0:
          puVar15 = (ushort *)((int)puVar15 + uVar8);
          local_b8 = local_b8 + -1;
          if (local_b8 == 0) goto LAB_001e28fe;
          uVar31 = (uint)*puVar15;
          uVar17 = (uint)puVar15[uVar19 * -3];
          uVar33 = (uint)*(ushort *)(param_2 + (int)puVar15);
          uVar34 = (uint)puVar15[uVar19 * -2];
          uVar2 = (uint)puVar15[uVar19 * 2];
          uVar18 = (uint)puVar15[-uVar19];
        } while( true );
      }
      iVar24 = uVar18 - uVar31;
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      iVar29 = iVar27 * 0x14 >> 1;
      if (iVar29 <= iVar24) goto LAB_001e279c;
      iVar24 = param_1[iVar23 + uVar19 * -4] - uVar22;
      iVar5 = param_1[(uVar19 + uVar32) * 3] - uVar25;
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar11 <= iVar24 + iVar5) goto LAB_001e279c;
      iVar24 = uVar22 - uVar25;
      if (iVar24 < 0) {
        iVar24 = -iVar24;
      }
      if (((iVar29 <= iVar24) || (iVar16 <= (iVar20 + iVar3) * 2)) ||
         (iVar16 <= (iVar7 + iVar12) * 2)) goto LAB_001e279c;
      iVar20 = iVar27 * 8;
      iVar27 = iVar27 * -8;
      local_8c = 4;
      puVar15 = param_1;
      while( true ) {
        if (uVar14 == 0) {
          iVar7 = uVar17 + uVar34 * 2;
          iVar3 = ((int)(iVar7 + uVar18 * 2 + uVar31 * 2 + uVar33 + 4) >> 3) - uVar18;
          if (iVar3 < iVar27) {
            iVar3 = iVar27;
          }
          else if (iVar20 <= iVar3) {
            iVar3 = iVar20;
          }
          puVar15[-uVar19] = (short)iVar3 + (short)uVar18;
          iVar3 = ((int)((iVar7 - uVar34) + uVar18 + uVar31 + 2) >> 2) - uVar34;
          if (iVar3 < iVar27) {
            iVar3 = iVar27;
          }
          else if (iVar20 <= iVar3) {
            iVar3 = iVar20;
          }
          puVar15[uVar19 * -2] = (short)iVar3 + (short)uVar34;
          iVar7 = ((int)(uVar17 * 3 + uVar4 * 2 + uVar34 + uVar18 + uVar31 + 4) >> 3) - uVar17;
          iVar3 = iVar27;
          if ((iVar27 <= iVar7) && (iVar3 = iVar7, iVar20 <= iVar7)) {
            iVar3 = iVar20;
          }
          puVar15[uVar19 * -3] = (short)uVar17 + (short)iVar3;
        }
        if (cVar1 == '\0') {
          iVar3 = ((int)(uVar34 + uVar18 * 2 + uVar31 * 2 + uVar33 * 2 + uVar2 + 4) >> 3) - uVar31;
          if (iVar3 < iVar27) {
            iVar3 = iVar27;
          }
          else if (iVar20 <= iVar3) {
            iVar3 = iVar20;
          }
          *puVar15 = (short)iVar3 + (short)uVar31;
          iVar3 = ((int)(uVar18 + uVar31 + uVar33 + uVar2 + 2) >> 2) - uVar33;
          if (iVar3 < iVar27) {
            iVar3 = iVar27;
          }
          else if (iVar20 <= iVar3) {
            iVar3 = iVar20;
          }
          *(short *)(param_2 + (int)puVar15) = (short)iVar3 + (short)uVar33;
          iVar7 = ((int)(uVar18 + uVar2 * 3 + uVar13 * 2 + uVar33 + uVar31 + 4) >> 3) - uVar2;
          iVar3 = iVar27;
          if ((iVar27 <= iVar7) && (iVar3 = iVar7, iVar20 <= iVar7)) {
            iVar3 = iVar20;
          }
          puVar15[uVar19 * 2] = (short)uVar2 + (short)iVar3;
        }
        puVar15 = (ushort *)((int)puVar15 + uVar8);
        local_8c = local_8c + -1;
        if (local_8c == 0) break;
        uVar31 = (uint)*puVar15;
        uVar33 = (uint)*(ushort *)((int)puVar15 + param_2);
        uVar4 = (uint)puVar15[uVar19 * -4];
        uVar2 = (uint)puVar15[uVar19 * 2];
        uVar17 = (uint)puVar15[uVar19 * -3];
        uVar13 = (uint)puVar15[uVar19 * 3];
        uVar34 = (uint)puVar15[uVar19 * -2];
        uVar18 = (uint)puVar15[-uVar19];
      }
LAB_001e28fe:
      param_1 = param_1 + uVar8 * 2;
    }
    else {
      param_1 = (ushort *)((int)param_1 + (param_3 & 0xfffffffe) + uVar32 * 6);
    }
    if (local_98 != 0) {
      return;
    }
    local_98 = 1;
  } while( true );
}
