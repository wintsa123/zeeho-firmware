// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，操作全局量 LAB_00011518、DAT_00037050，根据条件分支处理，包含循环遍历。
// 名称：FUN_00013dec
// 地址：0x13dec
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00013dec(int *param_1,int *param_2,int param_3,int param_4,int param_5,short param_6,
                 short param_7,int param_8,int param_9,int param_10,int param_11)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar7;
  short sVar6;
  short sVar5;
  short sVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int local_78;
  short *local_74;
  int *local_70;
  int local_48;

  local_48 = param_11;
  if (param_7 == 0 && param_6 == 0) {
    if (param_2 != param_1) {
LAB_00011518:
      memmove(param_1,param_2,param_5 << 2);
      return;
    }
  }
  else {
    iVar18 = param_8 * 6;
    iVar11 = param_9 * 6;
    sVar3 = *(short *)(&DAT_00037050 + iVar18);
    sVar2 = *(short *)(&DAT_00037052 + iVar18);
    sVar1 = *(short *)(&DAT_00037054 + iVar18);
    sVar5 = (short)((uint)(((int)param_7 * (int)*(short *)(&DAT_00037050 + iVar11) + 0x4000) * 2) >>
                   0x10);
    sVar6 = (short)((uint)(((int)param_7 * (int)*(short *)(&DAT_00037052 + iVar11) + 0x4000) * 2) >>
                   0x10);
    sVar7 = (short)((uint)(((int)param_7 * (int)*(short *)(&DAT_00037054 + iVar11) + 0x4000) * 2) >>
                   0x10);
    if (param_6 == param_7 && (param_4 == param_3 && param_8 == param_9)) {
      param_11 = 0;
      local_48 = 0;
    }
    else if (param_11 < 1) {
      param_11 = 0;
    }
    else {
      local_74 = (short *)(param_10 + -2);
      local_70 = param_2 + (0x40000001 - param_4);
      piVar14 = param_1 + -1;
      piVar12 = param_2 + -(param_3 + 1);
      iVar11 = param_2[1 - param_4];
      piVar15 = param_2;
      iVar18 = param_2[-1 - param_4];
      iVar9 = param_2[-param_4];
      local_78 = param_2[-2 - param_4];
      do {
        iVar17 = iVar18;
        iVar10 = iVar11;
        local_74 = local_74 + 1;
        piVar16 = piVar15 + 1;
        iVar18 = (int)*local_74 * (int)*local_74;
        sVar8 = 0x7fff - (short)(iVar18 >> 0xf);
        local_70 = local_70 + 1;
        iVar11 = *local_70;
        sVar4 = (short)((uint)(iVar18 * 2) >> 0x10);
        piVar14 = piVar14 + 1;
        *piVar14 = *piVar15 +
                   (int)((ulonglong)
                         ((longlong)piVar12[1] *
                         (longlong)
                         (short)((int)sVar8 *
                                 (int)(short)((uint)(((int)param_6 * (int)sVar3 + 0x4000) * 2) >>
                                             0x10) >> 0xf)) >> 0x10) * 2 +
                   (int)((ulonglong)
                         ((longlong)(*piVar12 + piVar12[2]) *
                         (longlong)
                         (short)((int)sVar8 *
                                 (int)(short)((uint)(((int)param_6 * (int)sVar2 + 0x4000) * 2) >>
                                             0x10) >> 0xf)) >> 0x10) * 2 +
                   (int)((ulonglong)
                         ((longlong)(piVar12[-1] + piVar12[3]) *
                         (longlong)
                         (short)((int)sVar8 *
                                 (int)(short)((uint)(((int)param_6 * (int)sVar1 + 0x4000) * 2) >>
                                             0x10) >> 0xf)) >> 0x10) * 2 +
                   (int)((ulonglong)
                         ((longlong)iVar9 * (longlong)(short)((int)sVar4 * (int)sVar5 >> 0xf)) >>
                        0x10) * 2 +
                   (int)((ulonglong)
                         ((longlong)(iVar10 + iVar17) *
                         (longlong)(short)((int)sVar4 * (int)sVar6 >> 0xf)) >> 0x10) * 2 +
                   (int)((ulonglong)
                         ((longlong)(local_78 + iVar11) *
                         (longlong)(short)((int)sVar4 * (int)sVar7 >> 0xf)) >> 0x10) * 2;
        piVar12 = piVar12 + 1;
        piVar15 = piVar16;
        iVar18 = iVar9;
        iVar9 = iVar10;
        local_78 = iVar17;
      } while (param_2 + param_11 != piVar16);
    }
    if (param_7 == 0) {
      if (param_2 != param_1) {
        param_5 = param_5 - local_48;
        param_2 = param_2 + local_48;
        param_1 = param_1 + local_48;
        goto LAB_00011518;
      }
    }
    else {
      iVar17 = (param_5 - param_11) + -4;
      param_2 = param_2 + param_11;
      iVar9 = param_2[-1 - param_4] << 1;
      iVar11 = param_2[1 - param_4] << 1;
      iVar18 = param_2[-param_4] << 1;
      iVar10 = param_2[-2 - param_4] << 1;
      if (0 < iVar17) {
        local_78 = 0;
        piVar14 = param_1 + param_11;
        piVar12 = param_2 + -param_4;
        do {
          local_78 = local_78 + 5;
          iVar13 = piVar12[2] * 2;
          *piVar14 = (int)((uint6)((int6)(iVar10 + iVar13) * (int6)sVar7 +
                                  (int6)(int)((uint6)((int6)(iVar11 + iVar9) * (int6)sVar6 +
                                                     (int6)(int)((uint6)((int6)iVar18 * (int6)sVar5
                                                                        + (int6)*param_2 * 0x10000)
                                                                >> 0x10) * 0x10000) >> 0x10) *
                                  0x10000) >> 0x10);
          iVar10 = piVar12[3] * 2;
          piVar14[1] = (int)((uint6)((int6)(iVar9 + iVar10) * (int6)sVar7 +
                                    (int6)(int)((uint6)((int6)(iVar13 + iVar18) * (int6)sVar6 +
                                                       (int6)(int)((uint6)((int6)iVar11 *
                                                                           (int6)sVar5 +
                                                                          (int6)param_2[1] * 0x10000
                                                                          ) >> 0x10) * 0x10000) >>
                                               0x10) * 0x10000) >> 0x10);
          iVar9 = piVar12[4] * 2;
          piVar14[2] = (int)((uint6)((int6)(iVar18 + iVar9) * (int6)sVar7 +
                                    (int6)(int)((uint6)((int6)(iVar10 + iVar11) * (int6)sVar6 +
                                                       (int6)(int)((uint6)((int6)iVar13 *
                                                                           (int6)sVar5 +
                                                                          (int6)param_2[2] * 0x10000
                                                                          ) >> 0x10) * 0x10000) >>
                                               0x10) * 0x10000) >> 0x10);
          iVar18 = piVar12[5] * 2;
          piVar14[3] = (int)((uint6)((int6)(iVar11 + iVar18) * (int6)sVar7 +
                                    (int6)(int)((uint6)((int6)(iVar13 + iVar9) * (int6)sVar6 +
                                                       (int6)(int)((uint6)((int6)iVar10 *
                                                                           (int6)sVar5 +
                                                                          (int6)param_2[3] * 0x10000
                                                                          ) >> 0x10) * 0x10000) >>
                                               0x10) * 0x10000) >> 0x10);
          iVar11 = piVar12[6] * 2;
          piVar14[4] = (int)((uint6)((int6)(iVar13 + iVar11) * (int6)sVar7 +
                                    (int6)(int)((uint6)((int6)(iVar10 + iVar18) * (int6)sVar6 +
                                                       (int6)(int)((uint6)((int6)iVar9 * (int6)sVar5
                                                                          + (int6)param_2[4] *
                                                                            0x10000) >> 0x10) *
                                                       0x10000) >> 0x10) * 0x10000) >> 0x10);
          param_2 = param_2 + 5;
          piVar14 = piVar14 + 5;
          piVar12 = piVar12 + 5;
        } while (local_78 < iVar17);
        return;
      }
    }
  }
  return;
}
