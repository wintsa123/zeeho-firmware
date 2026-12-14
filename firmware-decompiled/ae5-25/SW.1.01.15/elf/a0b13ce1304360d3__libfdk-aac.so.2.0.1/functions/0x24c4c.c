// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3ffffffd、0x3ffffffe、0x3fffffff。
// 名称：FUN_00024c4c
// 地址：0x24c4c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00024c4c(int *param_1,int param_2,int param_3,int *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  int local_b8 [37];

  local_b8[0] = 2;
  local_b8[1] = 1;
  local_b8[2] = 0;
  local_b8[3] = 1;
  local_b8[4] = 2;
  local_b8[5] = 3;
  local_b8[6] = 1;
  local_b8[7] = 0;
  local_b8[8] = 0;
  local_b8[9] = 2;
  local_b8[10] = 3;
  local_b8[0xb] = 4;
  local_b8[0xc] = 0;
  local_b8[0xd] = 0;
  local_b8[0xe] = 1;
  local_b8[0xf] = 3;
  local_b8[0x10] = 4;
  local_b8[0x11] = 5;
  local_b8[0x12] = 6;
  local_b8[0x13] = 5;
  local_b8[0x14] = 4;
  local_b8[0x15] = 2;
  local_b8[0x16] = 1;
  local_b8[0x17] = 1;
  local_b8[0x18] = 5;
  local_b8[0x19] = 4;
  local_b8[0x1a] = 3;
  local_b8[0x1b] = 1;
  local_b8[0x1c] = 1;
  local_b8[0x1d] = 2;
  local_b8[0x1e] = 4;
  local_b8[0x1f] = 3;
  local_b8[0x20] = 2;
  local_b8[0x21] = 1;
  local_b8[0x22] = 2;
  local_b8[0x23] = 3;
  piVar11 = (int *)(param_3 + -4);
  if (param_5 == '\x01') {
    iVar1 = *param_4;
    piVar9 = (int *)(param_3 + 8);
    piVar3 = piVar11;
    piVar5 = local_b8;
    piVar8 = local_b8 + 5;
    do {
      piVar3 = piVar3 + 1;
      iVar4 = *piVar8;
      iVar1 = iVar1 - (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[*piVar5]) >> 0x20);
      *param_4 = iVar1;
      iVar1 = iVar1 + (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[iVar4]) >> 0x20);
      *param_4 = iVar1;
      piVar5 = piVar5 + 1;
      piVar8 = piVar8 + -1;
    } while (piVar9 != piVar3);
    iVar1 = param_4[1];
    piVar3 = piVar11;
    piVar5 = local_b8 + 6;
    piVar8 = local_b8 + 0xb;
    do {
      piVar3 = piVar3 + 1;
      iVar4 = *piVar8;
      iVar1 = iVar1 - (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[*piVar5]) >> 0x20);
      param_4[1] = iVar1;
      iVar1 = iVar1 + (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[iVar4]) >> 0x20);
      param_4[1] = iVar1;
      piVar5 = piVar5 + 1;
      piVar8 = piVar8 + -1;
    } while (piVar9 != piVar3);
    iVar1 = param_4[2];
    piVar3 = piVar11;
    piVar5 = local_b8 + 0xc;
    piVar8 = local_b8 + 0x11;
    do {
      piVar3 = piVar3 + 1;
      iVar4 = *piVar8;
      iVar1 = iVar1 - (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[*piVar5]) >> 0x20);
      param_4[2] = iVar1;
      iVar1 = iVar1 + (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[iVar4]) >> 0x20);
      param_4[2] = iVar1;
      piVar5 = piVar5 + 1;
      piVar8 = piVar8 + -1;
    } while (piVar9 != piVar3);
    if (6 < param_2) {
      piVar3 = param_4 + 2;
      piVar5 = param_1 + -1;
      iVar1 = 0;
      do {
        piVar3 = piVar3 + 1;
        iVar4 = *piVar3;
        piVar8 = piVar5 + 8;
        piVar6 = piVar11;
        piVar7 = piVar5;
        do {
          piVar6 = piVar6 + 1;
          piVar7 = piVar7 + 1;
          iVar4 = iVar4 - (int)((ulonglong)((longlong)*piVar6 * (longlong)*piVar7) >> 0x20);
          *piVar3 = iVar4;
          piVar8 = piVar8 + -1;
          iVar4 = iVar4 + (int)((ulonglong)((longlong)*piVar6 * (longlong)*piVar8) >> 0x20);
          *piVar3 = iVar4;
        } while (piVar9 != piVar6);
        iVar1 = iVar1 + 1;
        piVar5 = piVar5 + 1;
      } while (param_2 + -6 != iVar1);
    }
    iVar1 = param_4[param_2 + 0x3ffffffd];
    piVar3 = piVar11;
    piVar5 = local_b8 + 0x17;
    piVar8 = local_b8 + 0x12;
    do {
      iVar4 = *piVar5;
      piVar3 = piVar3 + 1;
      iVar1 = iVar1 - (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[param_2 - *piVar8]) >>
                           0x20);
      param_4[param_2 + 0x3ffffffd] = iVar1;
      iVar1 = iVar1 + (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[param_2 - iVar4]) >>
                           0x20);
      param_4[param_2 + 0x3ffffffd] = iVar1;
      piVar5 = piVar5 + -1;
      piVar8 = piVar8 + 1;
    } while (piVar9 != piVar3);
    iVar1 = param_4[param_2 + 0x3ffffffe];
    piVar3 = piVar11;
    piVar5 = local_b8 + 0x1d;
    piVar8 = local_b8 + 0x18;
    do {
      iVar4 = *piVar5;
      piVar3 = piVar3 + 1;
      iVar1 = iVar1 - (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[param_2 - *piVar8]) >>
                           0x20);
      param_4[param_2 + 0x3ffffffe] = iVar1;
      iVar1 = iVar1 + (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[param_2 - iVar4]) >>
                           0x20);
      param_4[param_2 + 0x3ffffffe] = iVar1;
      piVar5 = piVar5 + -1;
      piVar8 = piVar8 + 1;
    } while (piVar9 != piVar3);
    iVar1 = param_4[param_2 + 0x3fffffff];
    piVar3 = local_b8 + 0x23;
    piVar5 = local_b8 + 0x1e;
    do {
      iVar4 = *piVar3;
      piVar11 = piVar11 + 1;
      iVar1 = iVar1 - (int)((ulonglong)((longlong)*piVar11 * (longlong)param_1[param_2 - *piVar5])
                           >> 0x20);
      param_4[param_2 + 0x3fffffff] = iVar1;
      iVar1 = iVar1 + (int)((ulonglong)((longlong)*piVar11 * (longlong)param_1[param_2 - iVar4]) >>
                           0x20);
      param_4[param_2 + 0x3fffffff] = iVar1;
      piVar3 = piVar3 + -1;
      piVar5 = piVar5 + 1;
    } while (piVar9 != piVar11);
    return;
  }
  iVar1 = *param_4;
  piVar9 = (int *)(param_3 + 8);
  piVar3 = piVar11;
  piVar5 = local_b8;
  piVar8 = local_b8 + 5;
  do {
    piVar3 = piVar3 + 1;
    iVar4 = *piVar8;
    iVar1 = iVar1 - (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[*piVar5]) >> 0x20);
    *param_4 = iVar1;
    iVar1 = iVar1 - (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[iVar4]) >> 0x20);
    *param_4 = iVar1;
    piVar5 = piVar5 + 1;
    piVar8 = piVar8 + -1;
  } while (piVar9 != piVar3);
  iVar4 = param_4[1];
  *param_4 = iVar1 - (int)((ulonglong)((longlong)*(int *)(param_3 + 0xc) * (longlong)*param_1) >>
                          0x20);
  piVar3 = piVar11;
  piVar5 = local_b8 + 6;
  piVar8 = local_b8 + 0xb;
  do {
    piVar3 = piVar3 + 1;
    iVar1 = *piVar8;
    iVar4 = iVar4 + (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[*piVar5]) >> 0x20);
    param_4[1] = iVar4;
    iVar4 = iVar4 + (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[iVar1]) >> 0x20);
    param_4[1] = iVar4;
    piVar5 = piVar5 + 1;
    piVar8 = piVar8 + -1;
  } while (piVar9 != piVar3);
  iVar1 = param_4[2];
  param_4[1] = (int)((ulonglong)((longlong)*(int *)(param_3 + 0xc) * (longlong)param_1[1]) >> 0x20)
               + iVar4;
  piVar3 = piVar11;
  piVar5 = local_b8 + 0xc;
  piVar8 = local_b8 + 0x11;
  do {
    piVar3 = piVar3 + 1;
    iVar4 = *piVar8;
    iVar1 = iVar1 - (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[*piVar5]) >> 0x20);
    param_4[2] = iVar1;
    iVar1 = iVar1 - (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[iVar4]) >> 0x20);
    param_4[2] = iVar1;
    piVar5 = piVar5 + 1;
    piVar8 = piVar8 + -1;
  } while (piVar9 != piVar3);
  param_4[2] = iVar1 - (int)((ulonglong)((longlong)*(int *)(param_3 + 0xc) * (longlong)param_1[2])
                            >> 0x20);
  if (7 < param_2) {
    uVar10 = 0;
    piVar3 = param_1;
    piVar5 = param_4;
    while( true ) {
      iVar1 = piVar5[3];
      piVar7 = piVar3 + -1;
      piVar8 = piVar3 + 7;
      piVar6 = piVar11;
      do {
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
        iVar1 = iVar1 + (int)((ulonglong)((longlong)*piVar6 * (longlong)*piVar7) >> 0x20);
        piVar5[3] = iVar1;
        piVar8 = piVar8 + -1;
        iVar1 = iVar1 + (int)((ulonglong)((longlong)*piVar6 * (longlong)*piVar8) >> 0x20);
        piVar5[3] = iVar1;
      } while (piVar6 != piVar9);
      iVar4 = piVar5[4];
      piVar8 = piVar3 + 8;
      piVar5[3] = (int)((ulonglong)((longlong)*(int *)(param_3 + 0xc) * (longlong)piVar3[3]) >> 0x20
                       ) + iVar1;
      piVar6 = piVar11;
      piVar7 = piVar3;
      do {
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
        iVar4 = iVar4 - (int)((ulonglong)((longlong)*piVar6 * (longlong)*piVar7) >> 0x20);
        piVar5[4] = iVar4;
        piVar8 = piVar8 + -1;
        iVar4 = iVar4 - (int)((ulonglong)((longlong)*piVar6 * (longlong)*piVar8) >> 0x20);
        piVar5[4] = iVar4;
      } while (piVar6 != piVar9);
      bVar12 = uVar10 == (param_2 - 8U & 0xfffffffe);
      piVar8 = piVar3 + 4;
      uVar10 = uVar10 + 2;
      piVar3 = piVar3 + 2;
      piVar5[4] = iVar4 - (int)((ulonglong)((longlong)*(int *)(param_3 + 0xc) * (longlong)*piVar8)
                               >> 0x20);
      if (bVar12) break;
      piVar5 = piVar5 + 2;
    }
  }
  iVar4 = param_2 + 0x3ffffffd;
  iVar1 = param_4[iVar4];
  piVar3 = piVar11;
  piVar5 = local_b8 + 0x17;
  piVar8 = local_b8 + 0x12;
  do {
    piVar3 = piVar3 + 1;
    iVar2 = *piVar5;
    iVar1 = iVar1 + (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[param_2 - *piVar8]) >>
                         0x20);
    param_4[iVar4] = iVar1;
    iVar1 = iVar1 + (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[param_2 - iVar2]) >>
                         0x20);
    param_4[iVar4] = iVar1;
    piVar5 = piVar5 + -1;
    piVar8 = piVar8 + 1;
  } while (piVar3 != piVar9);
  param_4[iVar4] =
       iVar1 + (int)((ulonglong)((longlong)*(int *)(param_3 + 0xc) * (longlong)param_1[iVar4]) >>
                    0x20);
  iVar1 = param_4[param_2 + 0x3ffffffe];
  piVar3 = piVar11;
  piVar5 = local_b8 + 0x18;
  piVar8 = local_b8 + 0x1d;
  do {
    iVar4 = *piVar8;
    piVar3 = piVar3 + 1;
    iVar1 = iVar1 - (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[param_2 - *piVar5]) >>
                         0x20);
    param_4[param_2 + 0x3ffffffe] = iVar1;
    iVar1 = iVar1 - (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[param_2 - iVar4]) >>
                         0x20);
    param_4[param_2 + 0x3ffffffe] = iVar1;
    piVar5 = piVar5 + 1;
    piVar8 = piVar8 + -1;
  } while (piVar3 != piVar9);
  param_4[param_2 + 0x3ffffffe] =
       iVar1 - (int)((ulonglong)
                     ((longlong)*(int *)(param_3 + 0xc) * (longlong)param_1[param_2 + 0x3ffffffe])
                    >> 0x20);
  iVar1 = param_4[param_2 + 0x3fffffff];
  piVar3 = local_b8 + 0x1e;
  piVar5 = local_b8 + 0x23;
  do {
    iVar4 = *piVar5;
    piVar11 = piVar11 + 1;
    iVar1 = iVar1 + (int)((ulonglong)((longlong)*piVar11 * (longlong)param_1[param_2 - *piVar3]) >>
                         0x20);
    param_4[param_2 + 0x3fffffff] = iVar1;
    iVar1 = iVar1 + (int)((ulonglong)((longlong)*piVar11 * (longlong)param_1[param_2 - iVar4]) >>
                         0x20);
    param_4[param_2 + 0x3fffffff] = iVar1;
    piVar3 = piVar3 + 1;
    piVar5 = piVar5 + -1;
  } while (piVar11 != piVar9);
  param_4[param_2 + 0x3fffffff] =
       iVar1 + (int)((ulonglong)
                     ((longlong)*(int *)(param_3 + 0xc) * (longlong)param_1[param_2 + 0x3fffffff])
                    >> 0x20);
  return;
}
