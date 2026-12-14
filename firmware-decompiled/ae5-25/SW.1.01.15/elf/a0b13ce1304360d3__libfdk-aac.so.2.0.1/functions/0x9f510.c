// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_0009f65e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009f510
// 地址：0x9f510
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0009f510(int *param_1,int *param_2,int *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint local_64;
  uint local_60;
  int local_5c;
  int local_58;
  int *local_54;
  int local_50;
  int local_48;
  int local_44;
  int local_38;
  int local_34;

  if (param_4 < 0x41) {
    iVar6 = *param_2;
    local_48 = param_2[-2];
    local_38 = param_3[-2];
    iVar15 = *param_3;
    local_64 = (int)((ulonglong)((longlong)iVar6 * (longlong)local_48) >> 0x20) +
               (int)((ulonglong)((longlong)iVar15 * (longlong)local_38) >> 0x20) >> 5;
    local_60 = (int)((ulonglong)((longlong)iVar15 * (longlong)local_48) >> 0x20) -
               (int)((ulonglong)((longlong)iVar6 * (longlong)local_38) >> 0x20) >> 5;
    if (param_4 == 1) {
      local_44 = param_2[-1];
      local_34 = param_3[-1];
      local_50 = 5;
      iVar11 = 0;
      local_5c = 0;
      local_58 = 0;
      goto LAB_0009f65e;
    }
    local_50 = 5;
  }
  else {
    local_48 = param_2[-2];
    local_38 = param_3[-2];
    iVar15 = *param_3;
    iVar6 = *param_2;
    local_50 = 6;
    local_64 = (int)((ulonglong)((longlong)iVar15 * (longlong)local_38) >> 0x20) +
               (int)((ulonglong)((longlong)iVar6 * (longlong)local_48) >> 0x20) >> 6;
    local_60 = (int)((ulonglong)((longlong)iVar15 * (longlong)local_48) >> 0x20) -
               (int)((ulonglong)((longlong)iVar6 * (longlong)local_38) >> 0x20) >> 6;
  }
  iVar10 = param_4 + -1;
  iVar11 = 0;
  local_44 = param_2[-1];
  local_58 = 0;
  local_34 = param_3[-1];
  local_5c = 0;
  iVar7 = local_34;
  iVar18 = local_44;
  piVar13 = param_3;
  local_54 = param_2;
  do {
    iVar10 = iVar10 + -1;
    piVar13 = piVar13 + 1;
    iVar9 = *piVar13;
    local_54 = local_54 + 1;
    iVar17 = *local_54;
    iVar11 = iVar11 + ((int)((ulonglong)((longlong)iVar18 * (longlong)iVar18) >> 0x20) +
                       (int)((ulonglong)((longlong)iVar7 * (longlong)iVar7) >> 0x20) >> local_50);
    local_64 = local_64 +
               ((int)((ulonglong)((longlong)iVar17 * (longlong)iVar18) >> 0x20) +
                (int)((ulonglong)((longlong)iVar9 * (longlong)iVar7) >> 0x20) >> local_50);
    local_60 = local_60 +
               ((int)((ulonglong)((longlong)iVar9 * (longlong)iVar18) >> 0x20) -
                (int)((ulonglong)((longlong)iVar17 * (longlong)iVar7) >> 0x20) >> local_50);
    local_5c = local_5c +
               ((int)((ulonglong)((longlong)iVar18 * (longlong)iVar6) >> 0x20) +
                (int)((ulonglong)((longlong)iVar7 * (longlong)iVar15) >> 0x20) >> local_50);
    local_58 = local_58 +
               ((int)((ulonglong)((longlong)iVar15 * (longlong)iVar18) >> 0x20) -
                (int)((ulonglong)((longlong)iVar6 * (longlong)iVar7) >> 0x20) >> local_50);
    iVar7 = iVar15;
    iVar18 = iVar6;
    iVar6 = iVar17;
    iVar15 = iVar9;
  } while (iVar10 != 0);
LAB_0009f65e:
  uVar5 = local_64;
  if ((int)local_64 < 0) {
    uVar5 = -local_64;
  }
  uVar8 = local_60;
  if ((int)local_60 < 0) {
    uVar8 = -local_60;
  }
  iVar7 = param_2[param_4 + 0x3ffffffe];
  iVar18 = param_3[param_4 + 0x3ffffffe];
  iVar15 = param_3[param_4 + 0x3fffffff];
  iVar6 = param_2[param_4 + 0x3fffffff];
  uVar14 = ((int)((ulonglong)((longlong)local_38 * (longlong)local_38) >> 0x20) +
            (int)((ulonglong)((longlong)local_48 * (longlong)local_48) >> 0x20) >> local_50) +
           iVar11;
  uVar12 = iVar11 + ((int)((ulonglong)((longlong)iVar18 * (longlong)iVar18) >> 0x20) +
                     (int)((ulonglong)((longlong)iVar7 * (longlong)iVar7) >> 0x20) >> local_50);
  uVar1 = (((int)((ulonglong)((longlong)iVar6 * (longlong)iVar6) >> 0x20) +
            (int)((ulonglong)((longlong)iVar15 * (longlong)iVar15) >> 0x20) >> local_50) -
          ((int)((ulonglong)((longlong)local_44 * (longlong)local_44) >> 0x20) +
           (int)((ulonglong)((longlong)local_34 * (longlong)local_34) >> 0x20) >> local_50)) +
          uVar12;
  uVar2 = ((int)((ulonglong)((longlong)iVar15 * (longlong)iVar18) >> 0x20) +
           (int)((ulonglong)((longlong)iVar6 * (longlong)iVar7) >> 0x20) >> local_50) + local_5c;
  uVar16 = ((int)((ulonglong)((longlong)local_34 * (longlong)local_38) >> 0x20) +
            (int)((ulonglong)((longlong)local_44 * (longlong)local_48) >> 0x20) >> local_50) +
           local_5c;
  uVar3 = ((int)((ulonglong)((longlong)iVar15 * (longlong)iVar7) >> 0x20) -
           (int)((ulonglong)((longlong)iVar6 * (longlong)iVar18) >> 0x20) >> local_50) + local_58;
  uVar4 = ((int)((ulonglong)((longlong)local_34 * (longlong)local_48) >> 0x20) -
           (int)((ulonglong)((longlong)local_44 * (longlong)local_38) >> 0x20) >> local_50) +
          local_58;
  iVar6 = LZCOUNT((uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f) |
                  uVar5 | uVar8 | uVar14 | uVar12 | uVar1 |
                  (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f) |
                  (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f) |
                  (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f));
  uVar8 = iVar6 - 1;
  iVar18 = uVar16 << (uVar8 & 0xff);
  iVar15 = uVar4 << (uVar8 & 0xff);
  iVar7 = uVar14 << (uVar8 & 0xff);
  param_1[5] = iVar18;
  param_1[2] = iVar7;
  param_1[8] = iVar15;
  iVar11 = uVar12 << (uVar8 & 0xff);
  param_1[1] = iVar11;
  param_1[3] = uVar2 << (uVar8 & 0xff);
  *param_1 = uVar1 << (uVar8 & 0xff);
  uVar5 = (int)((longlong)iVar11 * (longlong)iVar7 >> 0x21) -
          ((int)((ulonglong)((longlong)iVar18 * (longlong)iVar18) >> 0x20) +
           (int)((ulonglong)((longlong)iVar15 * (longlong)iVar15) >> 0x20) >> 1);
  param_1[4] = local_64 << (uVar8 & 0xff);
  param_1[6] = uVar3 << (uVar8 & 0xff);
  iVar15 = LZCOUNT((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f));
  param_1[7] = local_60 << (uVar8 & 0xff);
  param_1[9] = uVar5 << (iVar15 - 1U & 0xff);
  param_1[10] = iVar15 + -3;
  return (iVar6 + -2) - local_50;
}
