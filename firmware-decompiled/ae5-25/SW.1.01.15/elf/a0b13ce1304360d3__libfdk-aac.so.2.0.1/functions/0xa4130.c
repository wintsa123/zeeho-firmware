// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xfffffff8、0x10000、0x5a82。
// 名称：FUN_000a4130
// 地址：0xa4130
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a4130(int *param_1,uint param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  int local_80;
  int local_78;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_48;
  int local_3c;
  int local_34;

  iVar6 = 1 << (param_2 & 0xff);
  if (2 < iVar6) {
    iVar7 = 1;
    uVar9 = 0;
    uVar13 = iVar6 >> 1;
    piVar3 = param_1;
    do {
      uVar9 = uVar9 ^ uVar13;
      if ((uVar13 & uVar9) == 0) {
        uVar11 = uVar13;
        do {
          uVar11 = (int)uVar11 >> 1;
          uVar9 = uVar9 ^ uVar11;
        } while ((uVar9 & uVar11) == 0);
      }
      if (iVar7 < (int)uVar9) {
        iVar16 = piVar3[2];
        piVar3[2] = param_1[uVar9 * 2];
        param_1[uVar9 * 2] = iVar16;
        iVar16 = piVar3[3];
        piVar3[3] = param_1[uVar9 * 2 + 1];
        param_1[uVar9 * 2 + 1] = iVar16;
      }
      iVar7 = iVar7 + 1;
      piVar3 = piVar3 + 2;
    } while (iVar7 != iVar6 + -1);
  }
  iVar7 = 2 << (param_2 & 0xff);
  if (0 < iVar7) {
    piVar3 = param_1;
    do {
      piVar5 = piVar3 + 8;
      iVar15 = piVar3[7] + piVar3[5] >> 1;
      iVar18 = iVar15 - piVar3[7];
      iVar8 = *piVar3 + piVar3[2] >> 1;
      iVar10 = piVar3[1] + piVar3[3] >> 1;
      iVar14 = iVar8 - piVar3[2];
      iVar16 = piVar3[6] + piVar3[4] >> 1;
      iVar4 = iVar10 - piVar3[3];
      iVar12 = iVar16 - piVar3[6];
      piVar3[6] = iVar14 - iVar18;
      piVar3[7] = iVar4 + iVar12;
      piVar3[2] = iVar14 + iVar18;
      piVar3[3] = iVar4 - iVar12;
      *piVar3 = iVar8 + iVar16;
      piVar3[4] = iVar8 - iVar16;
      piVar3[1] = iVar10 + iVar15;
      piVar3[5] = iVar10 - iVar15;
      piVar3 = piVar5;
    } while (param_1 + (iVar7 - 1U & 0xfffffff8) + 8 != piVar5);
  }
  local_34 = param_2 - 2;
  local_48 = 2;
  local_3c = param_4;
  do {
    iVar16 = local_48 << 1;
    iVar8 = local_48 * 0x10;
    local_3c = local_3c >> 1;
    local_5c = local_48 * 0x10;
    iVar4 = local_48 * 8;
    piVar3 = param_1;
    piVar5 = param_1 + 1;
    iVar7 = iVar6;
    do {
      iVar15 = piVar3[local_48 * 4];
      iVar12 = piVar5[-1];
      iVar7 = iVar7 + local_48 * -4;
      iVar10 = piVar5[local_48 * 4];
      iVar14 = piVar3[1];
      piVar5[-1] = (iVar15 >> 1) + (iVar12 >> 1);
      piVar3[1] = (iVar10 >> 1) + (iVar14 >> 1);
      piVar3[local_48 * 4] = (iVar12 >> 1) - (iVar15 >> 1);
      piVar5[local_48 * 4] = (iVar14 >> 1) - (iVar10 >> 1);
      iVar12 = piVar3[local_48 * 2];
      iVar10 = piVar5[local_48 * 2];
      iVar15 = piVar3[local_48 * 6 + 1];
      iVar14 = piVar3[local_48 * 6];
      piVar3[local_48 * 2] = (iVar15 >> 1) + (iVar12 >> 1);
      piVar5[local_48 * 2] = (iVar10 >> 1) - (iVar14 >> 1);
      piVar3[local_48 * 6] = (iVar12 >> 1) - (iVar15 >> 1);
      piVar5 = piVar5 + local_48 * 8;
      piVar3[local_48 * 6 + 1] = (iVar14 >> 1) + (iVar10 >> 1);
      piVar3 = piVar3 + local_48 * 8;
    } while (iVar7 != 0);
    if (4 < iVar16) {
      local_58 = local_48 * 0x18;
      local_54 = -0x10;
      local_60 = 4;
      local_50 = param_3;
      do {
        local_58 = local_58 + 0x10;
        local_5c = local_5c + 0x10;
        piVar3 = param_1 + (local_60 >> 1);
        iVar7 = iVar4 + local_54 + (int)piVar3;
        local_80 = iVar4 + 4 + local_54 + (int)piVar3;
        iVar10 = local_58 + local_54 + iVar4;
        uVar19 = *(undefined4 *)(local_50 + local_3c * 4);
        piVar5 = piVar3 + 1;
        local_78 = iVar6;
        do {
          iVar12 = piVar5[-1];
          iVar14 = piVar3[1];
          sVar2 = (short)((uint)uVar19 >> 0x10);
          sVar1 = (short)uVar19;
          iVar18 = (int)((uint6)((int6)piVar5[local_48 * 4] * (int6)sVar1 +
                                (int6)-(int)((ulonglong)
                                             ((longlong)piVar3[local_48 * 4] * (longlong)sVar2) >>
                                            0x10) * 0x10000) >> 0x10);
          iVar15 = (int)((uint6)((int6)piVar3[local_48 * 4] * (int6)sVar1 +
                                (int6)(int)((ulonglong)
                                            ((longlong)piVar5[local_48 * 4] * (longlong)sVar2) >>
                                           0x10) * 0x10000) >> 0x10);
          piVar5[-1] = (iVar12 >> 1) + iVar15;
          piVar3[1] = (iVar14 >> 1) + iVar18;
          piVar3[local_48 * 4] = (iVar12 >> 1) - iVar15;
          piVar5[local_48 * 4] = (iVar14 >> 1) - iVar18;
          iVar12 = piVar3[local_48 * 2];
          iVar14 = piVar5[local_48 * 2];
          iVar15 = (int)((uint6)((int6)piVar3[local_48 * 6 + 1] * (int6)sVar1 +
                                (int6)-(int)((ulonglong)
                                             ((longlong)piVar3[local_48 * 6] * (longlong)sVar2) >>
                                            0x10) * 0x10000) >> 0x10);
          iVar18 = (int)((uint6)((int6)piVar3[local_48 * 6] * (int6)sVar1 +
                                (int6)(int)((ulonglong)
                                            ((longlong)piVar3[local_48 * 6 + 1] * (longlong)sVar2)
                                           >> 0x10) * 0x10000) >> 0x10);
          piVar3[local_48 * 2] = (iVar12 >> 1) + iVar15;
          piVar5[local_48 * 2] = (iVar14 >> 1) - iVar18;
          piVar3[local_48 * 6] = (iVar12 >> 1) - iVar15;
          piVar3[local_48 * 6 + 1] = (iVar14 >> 1) + iVar18;
          piVar5 = (int *)((int)piVar5 + iVar10);
          iVar12 = *(int *)(iVar7 + 4) >> 1;
          iVar14 = *(int *)(local_80 + -4) >> 1;
          iVar18 = (int)((uint6)((int6)*(int *)(iVar7 + iVar8) * (int6)sVar1 +
                                (int6)-(int)((ulonglong)
                                             ((longlong)*(int *)(local_80 + iVar8) * (longlong)sVar2
                                             ) >> 0x10) * 0x10000) >> 0x10);
          iVar15 = (int)((uint6)((int6)*(int *)(local_80 + iVar8) * (int6)sVar1 +
                                (int6)(int)((ulonglong)
                                            ((longlong)*(int *)(iVar7 + iVar8) * (longlong)sVar2) >>
                                           0x10) * 0x10000) >> 0x10);
          *(int *)(local_80 + -4) = iVar14 + iVar15;
          *(int *)(iVar7 + 4) = iVar12 - iVar18;
          *(int *)(iVar7 + iVar8) = iVar14 - iVar15;
          *(int *)(local_80 + iVar8) = iVar12 + iVar18;
          iVar14 = iVar4 + iVar7;
          iVar18 = *(int *)(iVar14 + iVar8 + 4);
          iVar15 = *(int *)(iVar7 + iVar4) >> 1;
          iVar12 = *(int *)(local_80 + iVar4) >> 1;
          iVar17 = (int)((uint6)((int6)*(int *)(iVar14 + iVar8) * (int6)sVar1 +
                                (int6)-(int)((ulonglong)((longlong)iVar18 * (longlong)sVar2) >> 0x10
                                            ) * 0x10000) >> 0x10);
          iVar18 = (int)((uint6)((int6)iVar18 * (int6)sVar1 +
                                (int6)(int)((ulonglong)
                                            ((longlong)*(int *)(iVar14 + iVar8) * (longlong)sVar2)
                                           >> 0x10) * 0x10000) >> 0x10);
          *(int *)(iVar7 + iVar4) = iVar15 - iVar17;
          iVar7 = iVar7 + iVar10;
          *(int *)(local_80 + iVar4) = iVar12 - iVar18;
          *(int *)(iVar14 + iVar8) = iVar15 + iVar17;
          local_80 = local_80 + iVar10;
          *(int *)(iVar14 + iVar8 + 4) = iVar12 + iVar18;
          local_78 = local_78 + local_48 * -4;
          piVar3 = (int *)((int)piVar3 + local_5c + local_54 + iVar8);
        } while (local_78 != 0);
        local_50 = local_50 + local_3c * 4;
        local_60 = local_60 + 4;
        local_54 = local_54 + -0x10;
      } while (local_60 < iVar16);
    }
    piVar5 = param_1 + local_48 + 1;
    piVar3 = param_1 + local_48;
    local_80 = iVar6;
    do {
      iVar4 = piVar5[-1];
      iVar7 = piVar3[1];
      iVar10 = (int)((uint6)((int6)piVar5[local_48 * 4] * 0x5a82 +
                            (int6)-(int)((ulonglong)((longlong)piVar3[local_48 * 4] * 0x5a82) >>
                                        0x10) * 0x10000) >> 0x10);
      iVar8 = (int)((uint6)((int6)piVar3[local_48 * 4] * 0x5a82 +
                           (int6)(int)((ulonglong)((longlong)piVar5[local_48 * 4] * 0x5a82) >> 0x10)
                           * 0x10000) >> 0x10);
      piVar5[-1] = (iVar4 >> 1) + iVar8;
      piVar3[1] = (iVar7 >> 1) + iVar10;
      piVar3[local_48 * 4] = (iVar4 >> 1) - iVar8;
      piVar5[local_48 * 4] = (iVar7 >> 1) - iVar10;
      iVar7 = piVar3[local_48 * 2];
      iVar4 = piVar5[local_48 * 2];
      iVar8 = (int)((uint6)((int6)piVar3[local_48 * 6 + 1] * 0x5a82 +
                           (int6)-(int)((ulonglong)((longlong)piVar3[local_48 * 6] * 0x5a82) >> 0x10
                                       ) * 0x10000) >> 0x10);
      iVar10 = (int)((uint6)((int6)piVar3[local_48 * 6] * 0x5a82 +
                            (int6)(int)((ulonglong)((longlong)piVar3[local_48 * 6 + 1] * 0x5a82) >>
                                       0x10) * 0x10000) >> 0x10);
      piVar3[local_48 * 2] = (iVar7 >> 1) + iVar8;
      piVar5[local_48 * 2] = (iVar4 >> 1) - iVar10;
      piVar3[local_48 * 6] = (iVar7 >> 1) - iVar8;
      piVar5 = piVar5 + local_48 * 8;
      piVar3[local_48 * 6 + 1] = (iVar4 >> 1) + iVar10;
      local_80 = local_80 + local_48 * -4;
      piVar3 = piVar3 + local_48 * 8;
    } while (local_80 != 0);
    local_34 = local_34 + -1;
    local_48 = iVar16;
  } while (local_34 != 0);
  return;
}
