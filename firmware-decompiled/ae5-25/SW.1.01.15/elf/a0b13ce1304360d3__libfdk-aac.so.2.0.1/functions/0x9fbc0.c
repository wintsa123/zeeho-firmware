// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f808、FUN_000a21c0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009fbc0
// 地址：0x9fbc0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009fbc0(int *param_1,int *param_2,int param_3,int *param_4)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *local_7c;
  int local_78;
  int *local_74;
  int *local_70;
  int local_68;
  int local_38;
  int local_34;
  undefined4 *local_30;
  int local_2c [2];

  FUN_0009f808(0,&local_30,local_2c,param_3);
  iVar6 = param_3 >> 1;
  local_2c[0] = local_2c[0] >> 1;
  if (0 < iVar6) {
    piVar3 = param_2 + -1;
    piVar4 = param_2 + param_3;
    piVar9 = param_1;
    do {
      piVar10 = piVar9 + 2;
      piVar3 = piVar3 + 1;
      *piVar3 = *piVar9 >> 1;
      piVar4 = piVar4 + -1;
      *piVar4 = piVar9[1] >> 1;
      piVar9 = piVar10;
    } while (piVar10 != param_1 + iVar6 * 2);
  }
  FUN_000a21c0(iVar6,param_2,param_4);
  if (param_3 < 8) {
    local_38 = iVar6 << 2;
  }
  else {
    local_38 = iVar6 * 4;
    iVar7 = iVar6 / 2;
    local_7c = local_30 + local_2c[0] * (iVar6 + -1);
    piVar4 = param_2 + (iVar6 + -1) * 2 + -2;
    piVar3 = param_2 + 4;
    local_70 = param_1 + param_3;
    iVar5 = 2;
    local_78 = local_2c[0] * 4;
    local_74 = param_1;
    puVar16 = local_30;
    do {
      puVar16 = puVar16 + local_2c[0];
      iVar14 = (piVar4[2] >> 1) - (piVar3[-2] >> 1);
      iVar13 = (piVar3[-1] >> 1) + (piVar4[3] >> 1);
      sVar1 = (short)local_30[local_78];
      sVar2 = (short)((uint)local_30[local_78] >> 0x10);
      if (iVar5 < iVar7) {
        iVar11 = (int)((uint6)((int6)iVar14 * (int6)sVar1 +
                              (int6)-(int)((ulonglong)((longlong)iVar13 * (longlong)sVar2) >> 0x10)
                              * 0x10000) >> 0x10);
        iVar15 = (int)((uint6)((int6)iVar13 * (int6)sVar1 +
                              (int6)(int)((ulonglong)((longlong)iVar14 * (longlong)sVar2) >> 0x10) *
                              0x10000) >> 0x10);
      }
      else {
        iVar15 = (int)((uint6)((int6)iVar14 * (int6)sVar1 +
                              (int6)(int)((ulonglong)((longlong)iVar13 * (longlong)sVar2) >> 0x10) *
                              0x10000) >> 0x10);
        iVar11 = -(int)((uint6)((int6)iVar13 * (int6)sVar1 +
                               (int6)-(int)((ulonglong)((longlong)iVar14 * (longlong)sVar2) >> 0x10)
                               * 0x10000) >> 0x10);
      }
      iVar13 = (piVar3[-1] >> 1) - (piVar4[3] >> 1);
      iVar12 = iVar13 + iVar11 * -2;
      iVar8 = (piVar4[2] >> 1) + (piVar3[-2] >> 1);
      iVar13 = -(iVar11 * 2 + iVar13);
      iVar14 = iVar15 * 2 + iVar8;
      iVar8 = iVar8 + iVar15 * -2;
      sVar2 = (short)((uint)*puVar16 >> 0x10);
      sVar1 = (short)*puVar16;
      local_70 = local_70 + -1;
      *local_70 = (int)((uint6)((int6)iVar13 * (int6)sVar1 +
                               (int6)(int)((ulonglong)((longlong)iVar14 * (longlong)sVar2) >> 0x10)
                               * 0x10000) >> 0x10);
      local_74 = local_74 + 1;
      *local_74 = (int)((uint6)((int6)iVar14 * (int6)sVar1 +
                               (int6)-(int)((ulonglong)((longlong)iVar13 * (longlong)sVar2) >> 0x10)
                               * 0x10000) >> 0x10);
      sVar2 = (short)((uint)*local_7c >> 0x10);
      sVar1 = (short)*local_7c;
      *(int *)((int)param_1 + iVar5 * 2 + local_38) =
           (int)((uint6)((int6)iVar12 * (int6)sVar1 +
                        (int6)(int)((ulonglong)((longlong)iVar8 * (longlong)sVar2) >> 0x10) *
                        0x10000) >> 0x10);
      *(int *)((int)param_1 + iVar5 * -2 + local_38) =
           (int)((uint6)((int6)iVar8 * (int6)sVar1 +
                        (int6)-(int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >> 0x10) *
                        0x10000) >> 0x10);
      if (iVar5 < iVar7 + -1) {
        local_78 = local_78 + local_2c[0] * 4;
      }
      else if (iVar7 <= iVar5) {
        local_78 = local_78 + local_2c[0] * -4;
      }
      iVar5 = iVar5 + 2;
      piVar3 = piVar3 + 2;
      piVar4 = piVar4 + -2;
      local_7c = local_7c + -local_2c[0];
    } while ((param_3 >> 2) << 1 != iVar5);
  }
  local_68 = iVar6 / 2;
  iVar5 = param_2[iVar6];
  iVar7 = *(int *)((int)param_2 + local_38 + 4);
  sVar2 = (short)((uint)local_30[local_68 * local_2c[0]] >> 0x10);
  sVar1 = (short)local_30[local_68 * local_2c[0]];
  iVar13 = *param_4;
  param_1[param_3 - (iVar6 - (param_3 >> 0x1f) >> 1)] =
       (int)((uint6)((int6)iVar7 * (int6)sVar1 +
                    (int6)(int)((ulonglong)((longlong)iVar5 * (longlong)sVar2) >> 0x10) * 0x10000)
            >> 0x10);
  param_1[local_68] =
       (int)((uint6)((int6)iVar5 * (int6)sVar1 +
                    (int6)-(int)((ulonglong)((longlong)iVar7 * (longlong)sVar2) >> 0x10) * 0x10000)
            >> 0x10);
  *param_1 = (param_2[1] >> 1) + (*param_2 >> 1);
  param_1[iVar6] =
       (int)((ulonglong)
             ((longlong)((*param_2 >> 1) - (param_2[1] >> 1)) *
             (longlong)*(short *)(local_30 + iVar6 * local_2c[0])) >> 0x10) << 1;
  *param_4 = iVar13 + 2;
  return;
}
