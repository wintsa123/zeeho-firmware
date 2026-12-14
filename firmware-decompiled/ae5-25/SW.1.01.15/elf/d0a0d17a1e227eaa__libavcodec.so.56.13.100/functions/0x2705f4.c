// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0027050c，操作全局量 LAB_00270678、DAT_00ac5a20，根据条件分支处理，包含循环遍历。
// 名称：FUN_002705f4
// 地址：0x2705f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002705f4(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  piVar10 = (int *)(param_2 + 0x980);
  do {
    piVar6 = piVar10;
    if (piVar10 == (int *)(param_2 + 0xf8)) break;
    piVar6 = piVar10 + -6;
    piVar14 = piVar10 + -5;
    piVar4 = piVar10 + -4;
    piVar1 = piVar10 + -3;
    piVar2 = piVar10 + -2;
    piVar3 = piVar10 + -1;
    piVar10 = piVar6;
  } while (((((*piVar14 == 0 && *piVar6 == 0) && *piVar4 == 0) && *piVar1 == 0) && *piVar2 == 0) &&
           *piVar3 == 0);
  iVar8 = param_2 + 0x80;
  uVar13 = ((int)piVar6 - iVar8 >> 2) / 0x12 + 1;
  if (*(char *)(param_2 + 0x14) == '\x02') {
    if (*(char *)(param_2 + 0x15) == '\0') {
      uVar12 = 0;
      piVar10 = param_4;
      iVar11 = iVar8;
    }
    else {
      iVar11 = param_2 + 0x110;
      piVar10 = param_4 + 2;
      uVar12 = 2;
    }
    (*(code *)*param_1)(param_3,param_4,iVar8,uVar12,*(char *)(param_2 + 0x15),2);
    if ((int)uVar13 <= (int)uVar12) goto LAB_00270678;
    piVar6 = &local_58;
    piVar14 = (int *)(param_3 + uVar12 * 4);
    do {
      while( true ) {
        *piVar14 = *piVar10;
        iVar15 = (((int)(uVar12 << 0x1f) >> 0x1f & 4U) + 2) * 0xa0;
        piVar14[0x20] = piVar10[4];
        piVar14[0x40] = piVar10[8];
        piVar14[0x60] = piVar10[0xc];
        piVar14[0x80] = piVar10[0x10];
        piVar14[0xa0] = piVar10[0x14];
        uVar5 = FUN_0027050c(piVar6,iVar11);
        piVar14[0xc0] =
             (int)((ulonglong)((longlong)local_58 * (longlong)*(int *)(&DAT_00ac5a20 + iVar15)) >>
                  0x20) + piVar10[0x18];
        piVar10[0x30] =
             (int)((ulonglong)((longlong)local_40 * (longlong)*(int *)(&DAT_00ac5a38 + iVar15)) >>
                  0x20);
        piVar14[0xe0] =
             piVar10[0x1c] +
             (int)((ulonglong)((longlong)local_54 * (longlong)*(int *)(&DAT_00ac5a24 + iVar15)) >>
                  0x20);
        piVar10[0x34] =
             (int)((ulonglong)((longlong)local_3c * (longlong)*(int *)(&DAT_00ac5a3c + iVar15)) >>
                  0x20);
        piVar14[0x100] =
             (int)((ulonglong)((longlong)local_50 * (longlong)*(int *)(&DAT_00ac5a28 + iVar15)) >>
                  0x20) + piVar10[0x20];
        piVar10[0x38] =
             (int)((ulonglong)((longlong)local_38 * (longlong)*(int *)(&DAT_00ac5a40 + iVar15)) >>
                  0x20);
        piVar14[0x120] =
             (int)((ulonglong)((longlong)local_4c * (longlong)*(int *)(&DAT_00ac5a2c + iVar15)) >>
                  0x20) + piVar10[0x24];
        piVar10[0x3c] =
             (int)((ulonglong)((longlong)local_34 * (longlong)*(int *)(&DAT_00ac5a44 + iVar15)) >>
                  0x20);
        piVar14[0x140] =
             (int)((ulonglong)((longlong)local_48 * (longlong)*(int *)(&DAT_00ac5a30 + iVar15)) >>
                  0x20) + piVar10[0x28];
        piVar10[0x40] =
             (int)((ulonglong)((longlong)local_30 * (longlong)*(int *)(&DAT_00ac5a48 + iVar15)) >>
                  0x20);
        piVar14[0x160] =
             (int)((ulonglong)((longlong)local_44 * (longlong)*(int *)(&DAT_00ac5a34 + iVar15)) >>
                  0x20) + piVar10[0x2c];
        iVar8 = *(int *)(&DAT_00ac5a4c + iVar15);
        piVar10[0x44] = (int)((ulonglong)((longlong)local_2c * (longlong)iVar8) >> 0x20);
        uVar5 = FUN_0027050c(uVar5,iVar11 + 4,(int)((longlong)local_2c * (longlong)iVar8));
        iVar8 = iVar11 + 8;
        iVar11 = iVar11 + 0x48;
        piVar14[0x180] =
             piVar10[0x30] +
             (int)((ulonglong)((longlong)local_58 * (longlong)*(int *)(&DAT_00ac5a20 + iVar15)) >>
                  0x20);
        *piVar10 = (int)((ulonglong)
                         ((longlong)local_40 * (longlong)*(int *)(&DAT_00ac5a38 + iVar15)) >> 0x20);
        piVar14[0x1a0] =
             (int)((ulonglong)((longlong)local_54 * (longlong)*(int *)(&DAT_00ac5a24 + iVar15)) >>
                  0x20) + piVar10[0x34];
        piVar10[4] = (int)((ulonglong)
                           ((longlong)local_3c * (longlong)*(int *)(&DAT_00ac5a3c + iVar15)) >> 0x20
                          );
        piVar14[0x1c0] =
             (int)((ulonglong)((longlong)local_50 * (longlong)*(int *)(&DAT_00ac5a28 + iVar15)) >>
                  0x20) + piVar10[0x38];
        piVar10[8] = (int)((ulonglong)
                           ((longlong)local_38 * (longlong)*(int *)(&DAT_00ac5a40 + iVar15)) >> 0x20
                          );
        piVar14[0x1e0] =
             (int)((ulonglong)((longlong)local_4c * (longlong)*(int *)(&DAT_00ac5a2c + iVar15)) >>
                  0x20) + piVar10[0x3c];
        piVar10[0xc] = (int)((ulonglong)
                             ((longlong)local_34 * (longlong)*(int *)(&DAT_00ac5a44 + iVar15)) >>
                            0x20);
        piVar14[0x200] =
             (int)((ulonglong)((longlong)local_48 * (longlong)*(int *)(&DAT_00ac5a30 + iVar15)) >>
                  0x20) + piVar10[0x40];
        piVar10[0x10] =
             (int)((ulonglong)((longlong)local_30 * (longlong)*(int *)(&DAT_00ac5a48 + iVar15)) >>
                  0x20);
        piVar14[0x220] =
             (int)((ulonglong)((longlong)local_44 * (longlong)*(int *)(&DAT_00ac5a34 + iVar15)) >>
                  0x20) + piVar10[0x44];
        iVar9 = *(int *)(&DAT_00ac5a4c + iVar15);
        piVar10[0x14] = (int)((ulonglong)((longlong)local_2c * (longlong)iVar9) >> 0x20);
        piVar6 = (int *)FUN_0027050c(uVar5,iVar8,(int)((longlong)local_2c * (longlong)iVar9));
        uVar7 = uVar12 & 3;
        uVar12 = uVar12 + 1;
        *piVar10 = *piVar10 +
                   (int)((ulonglong)
                         ((longlong)local_58 * (longlong)*(int *)(&DAT_00ac5a20 + iVar15)) >> 0x20);
        iVar8 = *(int *)(&DAT_00ac5a38 + iVar15);
        piVar10[0x30] = 0;
        piVar10[0x18] = (int)((ulonglong)((longlong)local_40 * (longlong)iVar8) >> 0x20);
        piVar10[4] = piVar10[4] +
                     (int)((ulonglong)
                           ((longlong)local_54 * (longlong)*(int *)(&DAT_00ac5a24 + iVar15)) >> 0x20
                          );
        iVar8 = *(int *)(&DAT_00ac5a3c + iVar15);
        piVar10[0x34] = 0;
        piVar10[0x1c] = (int)((ulonglong)((longlong)local_3c * (longlong)iVar8) >> 0x20);
        piVar10[8] = piVar10[8] +
                     (int)((ulonglong)
                           ((longlong)local_50 * (longlong)*(int *)(&DAT_00ac5a28 + iVar15)) >> 0x20
                          );
        iVar8 = *(int *)(&DAT_00ac5a40 + iVar15);
        piVar10[0x38] = 0;
        piVar10[0x20] = (int)((ulonglong)((longlong)local_38 * (longlong)iVar8) >> 0x20);
        piVar10[0xc] = piVar10[0xc] +
                       (int)((ulonglong)
                             ((longlong)local_4c * (longlong)*(int *)(&DAT_00ac5a2c + iVar15)) >>
                            0x20);
        iVar8 = *(int *)(&DAT_00ac5a44 + iVar15);
        piVar10[0x3c] = 0;
        piVar10[0x24] = (int)((ulonglong)((longlong)local_34 * (longlong)iVar8) >> 0x20);
        piVar10[0x10] =
             piVar10[0x10] +
             (int)((ulonglong)((longlong)local_48 * (longlong)*(int *)(&DAT_00ac5a30 + iVar15)) >>
                  0x20);
        iVar8 = *(int *)(&DAT_00ac5a48 + iVar15);
        piVar10[0x40] = 0;
        piVar10[0x28] = (int)((ulonglong)((longlong)local_30 * (longlong)iVar8) >> 0x20);
        piVar10[0x14] =
             piVar10[0x14] +
             (int)((ulonglong)((longlong)local_44 * (longlong)*(int *)(&DAT_00ac5a34 + iVar15)) >>
                  0x20);
        iVar8 = *(int *)(&DAT_00ac5a4c + iVar15);
        piVar10[0x44] = 0;
        piVar10[0x2c] = (int)((ulonglong)((longlong)local_2c * (longlong)iVar8) >> 0x20);
        if (uVar7 == 3) break;
        piVar10 = piVar10 + 1;
        piVar14 = piVar14 + 1;
        if (uVar13 == uVar12) goto LAB_00270672;
      }
      piVar10 = piVar10 + 0x45;
      piVar14 = piVar14 + 1;
    } while (uVar12 != uVar13);
  }
  else {
    piVar10 = param_4 + ((int)uVar13 >> 2) * 0x48 + (uVar13 & 3);
    (*(code *)*param_1)(param_3,param_4,iVar8,uVar13,*(undefined1 *)(param_2 + 0x15),
                        *(char *)(param_2 + 0x14));
  }
LAB_00270672:
  if (0x1f < (int)uVar13) {
    return;
  }
LAB_00270678:
  iVar8 = param_3 + uVar13 * 4 + 0x980;
  do {
    while( true ) {
      iVar11 = iVar8 + -0x900;
      piVar6 = piVar10;
      do {
        *(int *)(iVar11 + -0x80) = *piVar6;
        iVar11 = iVar11 + 0x80;
        *piVar6 = 0;
        piVar6 = piVar6 + 4;
      } while (iVar8 != iVar11);
      uVar12 = uVar13 & 3;
      uVar13 = uVar13 + 1;
      if (uVar12 == 3) break;
      piVar10 = piVar10 + 1;
      iVar8 = iVar8 + 4;
      if (uVar13 == 0x20) {
        return;
      }
    }
    piVar10 = piVar10 + 0x45;
    iVar8 = iVar8 + 4;
  } while (uVar13 != 0x20);
  return;
}
