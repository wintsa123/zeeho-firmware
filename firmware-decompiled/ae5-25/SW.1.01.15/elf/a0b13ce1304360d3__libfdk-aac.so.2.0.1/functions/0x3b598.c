// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 DAT_000030e0，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_0003b598
// 地址：0x3b598
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined1 * FUN_0003b598(int param_1,int *param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int unaff_r8;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int unaff_lr;
  int *piVar18;
  bool bVar19;
  int local_34;

  if (param_3 == 0) {
    uVar5 = 0;
  }
  else {
    if ((int)param_3 < 0) {
      uVar5 = ~param_3;
    }
    else {
      uVar5 = param_3;
    }
    uVar5 = LZCOUNT(uVar5) - 1;
  }
  switch(*param_2) {
  case 1:
    puVar4 = *(uint **)(param_1 + 0x34);
    uVar5 = param_2[9];
    *puVar4 = param_3;
    puVar4[1] = param_5;
    puVar4[4] = uVar5;
    return (undefined1 *)0x0;
  case 2:
    piVar6 = *(int **)(param_1 + 0x34);
    iVar15 = param_2[9];
    *piVar6 = (int)param_3 >> 1;
    piVar6[4] = iVar15;
    piVar6[1] = param_5 << 1;
    return (undefined1 *)0x0;
  case 3:
    iVar7 = param_2[0xf];
    iVar15 = param_3 << (uVar5 & 0xff);
    iVar16 = param_2[9];
    piVar10 = *(int **)(param_1 + 0x34);
    piVar6 = *(int **)(param_1 + 0x38);
    piVar10[4] = iVar16;
    piVar6[4] = iVar7;
    *piVar10 = ((int)((ulonglong)((longlong)iVar16 * (longlong)iVar15) >> 0x20) << 1) >>
               (uVar5 & 0xff);
    *piVar6 = ((int)((ulonglong)((longlong)iVar7 * (longlong)iVar15) >> 0x20) << 1) >>
              (uVar5 + 1 & 0xff);
    piVar10[1] = param_5;
    piVar6[1] = param_5 << 1;
    return (undefined1 *)0x0;
  case 4:
    iVar7 = param_2[9];
    iVar16 = param_3 << (uVar5 & 0xff);
    piVar10 = *(int **)(param_1 + 0x34);
    iVar9 = param_2[0xf];
    piVar6 = *(int **)(param_1 + 0x38);
    piVar11 = *(int **)(param_1 + 0x3c);
    iVar15 = param_2[0x15];
    piVar10[4] = iVar7;
    piVar6[4] = iVar9;
    piVar11[4] = iVar15;
    *piVar10 = ((int)((ulonglong)((longlong)iVar7 * (longlong)iVar16) >> 0x20) << 1) >>
               (uVar5 & 0xff);
    *piVar6 = ((int)((ulonglong)((longlong)iVar9 * (longlong)iVar16) >> 0x20) << 1) >>
              (uVar5 + 1 & 0xff);
    *piVar11 = ((int)((ulonglong)((longlong)iVar15 * (longlong)iVar16) >> 0x20) << 1) >>
               (uVar5 & 0xff);
    piVar10[1] = param_5;
    piVar6[1] = param_5 << 1;
    piVar11[1] = param_5;
    return (undefined1 *)0x0;
  case 5:
    iVar9 = param_2[9];
    iVar7 = param_3 << (uVar5 & 0xff);
    piVar10 = *(int **)(param_1 + 0x34);
    piVar6 = *(int **)(param_1 + 0x38);
    piVar11 = *(int **)(param_1 + 0x3c);
    iVar15 = param_2[0xf];
    iVar16 = param_2[0x15];
    piVar10[4] = iVar9;
    piVar6[4] = iVar15;
    piVar11[4] = iVar16;
    *piVar10 = ((int)((ulonglong)((longlong)iVar9 * (longlong)iVar7) >> 0x20) << 1) >>
               (uVar5 & 0xff);
    *piVar6 = ((int)((ulonglong)((longlong)iVar15 * (longlong)iVar7) >> 0x20) << 1) >>
              (uVar5 + 1 & 0xff);
    *piVar11 = ((int)((ulonglong)((longlong)iVar16 * (longlong)iVar7) >> 0x20) << 1) >>
               (uVar5 + 1 & 0xff);
    piVar10[1] = param_5;
    piVar6[1] = param_5 << 1;
    piVar11[1] = param_5 << 1;
    return (undefined1 *)0x0;
  case 6:
    break;
  case 7:
  case 0xc:
  case 0xe:
  case 0x21:
  case 0x22:
    piVar6 = *(int **)(param_1 + 0x34);
    bVar19 = *param_2 == 0xe;
    iVar15 = param_2[0xf];
    if (bVar19) {
      iVar16 = 0x40;
    }
    else {
      iVar16 = 0x3c;
    }
    if (bVar19) {
      iVar7 = 0x60;
    }
    else {
      iVar7 = 0x48;
    }
    piVar10 = *(int **)(iVar16 + param_1 + 4);
    iVar16 = param_2[0x15];
    if (!bVar19) {
      unaff_r8 = 0x60;
    }
    iVar7 = *(int *)((int)param_2 + iVar7 + 0x24);
    if (bVar19) {
      unaff_r8 = 0x48;
    }
    piVar11 = *(int **)(param_1 + 0x38);
    if (!bVar19) {
      unaff_lr = 0x40;
    }
    iVar9 = param_5 * 7;
    if (bVar19) {
      unaff_lr = 0x3c;
    }
    iVar8 = param_2[9];
    piVar17 = *(int **)(param_1 + 0x3c);
    piVar18 = *(int **)(unaff_lr + param_1 + 4);
    uVar13 = param_5;
    if ((int)param_5 < (int)param_4) {
      uVar13 = param_4;
    }
    iVar12 = *(int *)((int)param_2 + unaff_r8 + 0x24);
    piVar6[4] = iVar8;
    piVar11[4] = iVar15;
    piVar17[4] = iVar16;
    piVar10[4] = iVar7;
    piVar18[4] = iVar12;
    uVar14 = 0;
    if (uVar13 != 0) {
      if ((int)uVar13 < 0) {
        uVar13 = ~uVar13;
      }
      uVar14 = LZCOUNT(uVar13) - 1;
      param_5 = param_5 << (uVar14 & 0xff);
      param_4 = param_4 << (uVar14 & 0xff);
    }
    iVar2 = param_3 << (uVar5 & 0xff);
    iVar3 = (((int)((ulonglong)((longlong)iVar12 * (longlong)(int)param_5) >> 0x20) << 1) >>
            (uVar14 & 0xff)) * 2;
    iVar1 = ((int)((ulonglong)
                   ((longlong)
                    ((int)((ulonglong)((longlong)iVar12 * (longlong)(int)param_4) >> 0x20) << 1) *
                   0x46666680) >> 0x20) << 2) >> (uVar14 & 0xff);
    if (iVar3 < iVar1) {
      iVar3 = iVar1;
    }
    uVar13 = uVar5 + 1;
    iVar9 = (iVar9 - iVar3) / 7;
    *piVar6 = ((int)((ulonglong)((longlong)iVar8 * (longlong)iVar2) >> 0x20) << 1) >> (uVar5 & 0xff)
    ;
    *piVar11 = ((int)((ulonglong)((longlong)iVar15 * (longlong)iVar2) >> 0x20) << 1) >>
               (uVar13 & 0xff);
    *piVar17 = ((int)((ulonglong)((longlong)iVar16 * (longlong)iVar2) >> 0x20) << 1) >>
               (uVar13 & 0xff);
    iVar15 = iVar9 * 2;
    *piVar10 = ((int)((ulonglong)((longlong)iVar7 * (longlong)iVar2) >> 0x20) << 1) >>
               (uVar13 & 0xff);
    *piVar18 = ((int)((ulonglong)((longlong)iVar12 * (longlong)iVar2) >> 0x20) << 1) >>
               (uVar5 & 0xff);
    piVar6[1] = iVar9;
    piVar11[1] = iVar15;
    piVar17[1] = iVar15;
    piVar10[1] = iVar15;
    piVar18[1] = iVar3;
    return (undefined1 *)0x0;
  default:
    return &DAT_000030e0;
  case 0xb:
    iVar15 = param_2[9];
    piVar6 = *(int **)(param_1 + 0x34);
    iVar16 = param_2[0xf];
    uVar13 = param_5;
    if ((int)param_5 < (int)param_4) {
      uVar13 = param_4;
    }
    piVar10 = *(int **)(param_1 + 0x38);
    piVar18 = *(int **)(param_1 + 0x44);
    iVar8 = param_2[0x21];
    piVar11 = *(int **)(param_1 + 0x3c);
    iVar12 = param_5 * 6;
    iVar9 = param_2[0x15];
    piVar17 = *(int **)(param_1 + 0x40);
    iVar7 = param_2[0x1b];
    piVar6[4] = iVar15;
    piVar10[4] = iVar16;
    piVar11[4] = iVar9;
    piVar17[4] = iVar7;
    piVar18[4] = iVar8;
    uVar14 = 0;
    if (uVar13 != 0) {
      if ((int)uVar13 < 0) {
        uVar13 = ~uVar13;
      }
      uVar14 = LZCOUNT(uVar13) - 1;
      param_5 = param_5 << (uVar14 & 0xff);
      param_4 = param_4 << (uVar14 & 0xff);
    }
    iVar2 = param_3 << (uVar5 & 0xff);
    iVar3 = (((int)((ulonglong)((longlong)iVar8 * (longlong)(int)param_5) >> 0x20) << 1) >>
            (uVar14 & 0xff)) * 2;
    iVar1 = ((int)((ulonglong)
                   ((longlong)
                    ((int)((ulonglong)((longlong)iVar8 * (longlong)(int)param_4) >> 0x20) << 1) *
                   0x46666680) >> 0x20) << 2) >> (uVar14 & 0xff);
    if (iVar3 < iVar1) {
      iVar3 = iVar1;
    }
    *piVar6 = ((int)((ulonglong)((longlong)iVar15 * (longlong)iVar2) >> 0x20) << 1) >>
              (uVar5 & 0xff);
    iVar15 = (iVar12 - iVar3) / 6;
    uVar13 = uVar5 + 1;
    *piVar10 = ((int)((ulonglong)((longlong)iVar16 * (longlong)iVar2) >> 0x20) << 1) >>
               (uVar13 & 0xff);
    *piVar11 = ((int)((ulonglong)((longlong)iVar9 * (longlong)iVar2) >> 0x20) << 1) >>
               (uVar13 & 0xff);
    *piVar17 = ((int)((ulonglong)((longlong)iVar7 * (longlong)iVar2) >> 0x20) << 1) >>
               (uVar13 & 0xff);
    *piVar18 = ((int)((ulonglong)((longlong)iVar8 * (longlong)iVar2) >> 0x20) << 1) >>
               (uVar5 & 0xff);
    piVar6[1] = iVar15;
    piVar10[1] = iVar15 * 2;
    piVar11[1] = iVar15 * 2;
    piVar17[1] = iVar15;
    piVar18[1] = iVar3;
    return (undefined1 *)0x0;
  }
  piVar17 = *(int **)(param_1 + 0x34);
  piVar11 = *(int **)(param_1 + 0x38);
  piVar10 = *(int **)(param_1 + 0x3c);
  piVar6 = *(int **)(param_1 + 0x40);
  uVar13 = param_5;
  if ((int)param_5 < (int)param_4) {
    uVar13 = param_4;
  }
  iVar9 = param_2[9];
  iVar8 = param_2[0xf];
  iVar15 = param_5 * 5;
  iVar16 = param_2[0x15];
  iVar7 = param_2[0x1b];
  piVar17[4] = iVar9;
  piVar11[4] = iVar8;
  piVar10[4] = iVar16;
  piVar6[4] = iVar7;
  uVar14 = 0;
  if (uVar13 != 0) {
    if ((int)uVar13 < 0) {
      uVar13 = ~uVar13;
    }
    uVar14 = LZCOUNT(uVar13) - 1;
    param_5 = param_5 << (uVar14 & 0xff);
    param_4 = param_4 << (uVar14 & 0xff);
  }
  iVar12 = (((int)((ulonglong)((longlong)iVar7 * (longlong)(int)param_5) >> 0x20) << 1) >>
           (uVar14 & 0xff)) * 2;
  iVar3 = ((int)((ulonglong)
                 ((longlong)
                  ((int)((ulonglong)((longlong)iVar7 * (longlong)(int)param_4) >> 0x20) << 1) *
                 0x46666680) >> 0x20) << 2) >> (uVar14 & 0xff);
  if (iVar12 < iVar3) {
    iVar12 = iVar3;
  }
  uVar13 = iVar15 - iVar12;
  if (uVar13 == 0) {
    uVar14 = 0;
    local_34 = 0;
  }
  else {
    if ((int)uVar13 < 0) {
      uVar14 = ~uVar13;
    }
    else {
      uVar14 = uVar13;
    }
    uVar14 = LZCOUNT(uVar14) - 1;
    local_34 = uVar13 << (uVar14 & 0xff);
  }
  iVar15 = param_3 << (uVar5 & 0xff);
  *piVar17 = ((int)((ulonglong)((longlong)iVar9 * (longlong)iVar15) >> 0x20) << 1) >> (uVar5 & 0xff)
  ;
  *piVar11 = ((int)((ulonglong)((longlong)iVar8 * (longlong)iVar15) >> 0x20) << 1) >>
             (uVar5 + 1 & 0xff);
  *piVar10 = ((int)((ulonglong)((longlong)iVar16 * (longlong)iVar15) >> 0x20) << 1) >>
             (uVar5 + 1 & 0xff);
  iVar9 = ((int)((ulonglong)((longlong)local_34 * 0x1999999a) >> 0x20) << 1) >> (uVar14 & 0xff);
  iVar16 = iVar9 << 1;
  *piVar6 = ((int)((ulonglong)((longlong)iVar7 * (longlong)iVar15) >> 0x20) << 1) >> (uVar5 & 0xff);
  piVar17[1] = iVar9;
  piVar11[1] = iVar16;
  piVar10[1] = iVar16;
  piVar6[1] = iVar12;
  return (undefined1 *)0x0;
}
