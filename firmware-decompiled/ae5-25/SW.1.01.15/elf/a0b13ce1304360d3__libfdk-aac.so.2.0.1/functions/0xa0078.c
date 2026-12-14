// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f808、FUN_000a21c0，操作全局量 LAB_000a01b2、LAB_000a0270，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a0078
// 地址：0xa0078
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a0078(int *param_1,int param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int *local_48;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar11 = 0;
  local_34 = 0;
  FUN_0009f808(&local_30,local_2c,&local_34,param_2);
  uVar1 = param_2 >> 1;
  local_48 = param_1 + param_2 + 0x3ffffffe;
  if ((int)(uVar1 - 1) < 1) {
    piVar7 = local_48;
    piVar10 = param_1;
  }
  else {
    iVar11 = 0;
    piVar7 = local_48;
    piVar10 = param_1;
    do {
      iVar12 = *piVar10;
      iVar9 = *piVar7;
      uVar13 = *(undefined4 *)(local_30 + 4 + iVar11 * 4);
      iVar14 = piVar10[1];
      sVar5 = (short)((uint)uVar13 >> 0x10);
      sVar3 = (short)uVar13;
      iVar15 = piVar7[1];
      uVar13 = *(undefined4 *)(local_30 + iVar11 * 4);
      iVar11 = iVar11 + 2;
      sVar6 = (short)((uint)uVar13 >> 0x10);
      sVar4 = (short)uVar13;
      *piVar10 = (int)((int6)-iVar12 * (int6)sVar4 +
                       (int6)(int)((ulonglong)((longlong)iVar15 * (longlong)sVar6) >> 0x10) *
                       0x10000 >> 0x11);
      piVar10[1] = (int)((int6)iVar15 * (int6)sVar4 +
                         (int6)-(int)((ulonglong)((longlong)-iVar12 * (longlong)sVar6) >> 0x10) *
                         0x10000 >> 0x11);
      *piVar7 = (int)((int6)iVar14 * (int6)sVar3 +
                      (int6)(int)((ulonglong)((longlong)-iVar9 * (longlong)sVar5) >> 0x10) * 0x10000
                     >> 0x11);
      piVar7[1] = -(int)((int6)-iVar9 * (int6)sVar3 +
                         (int6)-(int)((ulonglong)((longlong)iVar14 * (longlong)sVar5) >> 0x10) *
                         0x10000 >> 0x11);
      piVar7 = piVar7 + -2;
      piVar10 = piVar10 + 2;
    } while (iVar11 < (int)(uVar1 - 1));
    iVar9 = (uVar1 - 2 >> 1) + 1;
    iVar11 = iVar9 * 2;
    piVar7 = local_48 + iVar9 * -2;
    piVar10 = param_1 + iVar9 * 2;
  }
  if ((uVar1 & 1) == 0) {
    FUN_000a21c0(uVar1,param_1,param_3);
    iVar9 = local_48[1];
    local_48[1] = -*param_1;
    iVar11 = *local_48;
    *param_1 = param_1[1];
    if (3 < (int)(uVar1 + 1)) goto LAB_000a01b2;
  }
  else {
    iVar9 = *piVar10;
    iVar12 = piVar7[1];
    uVar13 = *(undefined4 *)(local_30 + iVar11 * 4);
    sVar4 = (short)((uint)uVar13 >> 0x10);
    sVar3 = (short)uVar13;
    *piVar10 = (int)((int6)-iVar9 * (int6)sVar3 +
                     (int6)(int)((ulonglong)((longlong)iVar12 * (longlong)sVar4) >> 0x10) * 0x10000
                    >> 0x11);
    piVar10[1] = (int)((int6)iVar12 * (int6)sVar3 +
                       (int6)-(int)((ulonglong)((longlong)-iVar9 * (longlong)sVar4) >> 0x10) *
                       0x10000 >> 0x11);
    FUN_000a21c0(uVar1,param_1,param_3);
    iVar9 = local_48[1];
    local_48[1] = -*param_1;
    iVar11 = *local_48;
    *param_1 = param_1[1];
    if ((int)(uVar1 + 1) < 4) goto LAB_000a0270;
LAB_000a01b2:
    iVar14 = (int)(uVar1 + 1) >> 1;
    iVar15 = 1;
    piVar7 = param_1;
    iVar12 = local_34;
    piVar10 = local_48;
    do {
      iVar15 = iVar15 + 1;
      sVar3 = *(short *)(local_2c[0] + iVar12 * 4);
      sVar4 = *(short *)(local_2c[0] + 2 + iVar12 * 4);
      *piVar10 = (int)((ulonglong)((longlong)iVar9 * (longlong)sVar4) >> 0x10) * 2 +
                 (int)((ulonglong)((longlong)iVar11 * (longlong)sVar3) >> 0x10) * -2;
      iVar12 = iVar12 + local_34;
      iVar8 = piVar7[2];
      piVar2 = piVar7 + 3;
      piVar7[1] = -((int)((ulonglong)((longlong)iVar9 * (longlong)sVar3) >> 0x10) * 2 +
                   (int)((ulonglong)((longlong)iVar11 * (longlong)sVar4) >> 0x10) * 2);
      iVar9 = piVar10[-1];
      iVar11 = piVar10[-2];
      piVar7 = piVar7 + 2;
      *piVar7 = (int)((ulonglong)((longlong)*piVar2 * (longlong)sVar3) >> 0x10) * 2 +
                (int)((ulonglong)((longlong)iVar8 * (longlong)sVar4) >> 0x10) * -2;
      piVar10[-1] = -((int)((ulonglong)((longlong)iVar8 * (longlong)sVar3) >> 0x10) * 2 +
                     (int)((ulonglong)((longlong)*piVar2 * (longlong)sVar4) >> 0x10) * 2);
      piVar10 = piVar10 + -2;
    } while (iVar15 < iVar14);
    iVar12 = (iVar14 + -1) * 8;
    if (iVar14 < 2) {
      iVar12 = 8;
    }
    param_1 = (int *)((int)param_1 + iVar12);
    iVar12 = iVar14 * -8 + 8;
    if (iVar14 < 2) {
      iVar12 = -8;
    }
    local_48 = (int *)((int)local_48 + iVar12);
    if ((uVar1 & 1) != 0) goto LAB_000a0270;
  }
  iVar11 = (int)((ulonglong)((longlong)iVar11 * 0x5a82) >> 0x10);
  iVar9 = (int)((ulonglong)((longlong)iVar9 * 0x5a82) >> 0x10);
  param_1[1] = iVar11 * -2 + iVar9 * -2;
  *local_48 = iVar9 * 2 + iVar11 * -2;
LAB_000a0270:
  *param_3 = *param_3 + 2;
  return;
}
