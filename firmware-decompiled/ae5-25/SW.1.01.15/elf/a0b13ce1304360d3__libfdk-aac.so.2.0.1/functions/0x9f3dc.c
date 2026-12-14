// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009f3dc
// 地址：0x9f3dc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0009f3dc(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;

  iVar4 = param_2[-2];
  iVar15 = param_3 + -2 >> 1;
  iVar1 = param_2[-1];
  iVar2 = *param_2;
  uVar10 = (int)((ulonglong)((longlong)iVar4 * (longlong)iVar2) >> 0x20) +
           (int)((ulonglong)((longlong)iVar1 * (longlong)param_2[1]) >> 0x20) >> 5;
  iVar13 = (int)((longlong)iVar1 * (longlong)iVar1 >> 0x25);
  iVar11 = (int)((longlong)iVar1 * (longlong)iVar2 >> 0x25);
  if (iVar15 != 0) {
    iVar5 = param_2[1];
    piVar8 = param_2;
    do {
      iVar15 = iVar15 + -1;
      iVar3 = piVar8[2];
      iVar13 = iVar13 + ((int)((ulonglong)((longlong)iVar2 * (longlong)iVar2) >> 0x20) +
                         (int)((ulonglong)((longlong)iVar5 * (longlong)iVar5) >> 0x20) >> 5);
      iVar11 = iVar11 + ((int)((ulonglong)((longlong)iVar2 * (longlong)iVar5) >> 0x20) +
                         (int)((ulonglong)((longlong)iVar5 * (longlong)iVar3) >> 0x20) >> 5);
      uVar10 = uVar10 + ((int)((ulonglong)((longlong)iVar2 * (longlong)iVar3) >> 0x20) +
                         (int)((ulonglong)((longlong)iVar5 * (longlong)piVar8[3]) >> 0x20) >> 5);
      iVar2 = iVar3;
      iVar5 = piVar8[3];
      piVar8 = piVar8 + 2;
    } while (iVar15 != 0);
  }
  iVar15 = param_2[param_3 + 0x3ffffffe];
  uVar7 = iVar13 + (int)((longlong)iVar4 * (longlong)iVar4 >> 0x25);
  uVar9 = iVar11 + (int)((longlong)param_2[param_3 + 0x3fffffff] * (longlong)iVar15 >> 0x25);
  uVar12 = iVar11 + (int)((longlong)iVar1 * (longlong)iVar4 >> 0x25);
  uVar14 = iVar13 + (int)((longlong)iVar15 * (longlong)iVar15 >> 0x25);
  iVar15 = LZCOUNT(uVar7 | uVar14 | (uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f) |
                   (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f) |
                   (uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f));
  uVar6 = iVar15 - 1;
  iVar11 = uVar14 << (uVar6 & 0xff);
  iVar2 = uVar7 << (uVar6 & 0xff);
  iVar13 = uVar12 << (uVar6 & 0xff);
  *(int *)(param_1 + 0x14) = iVar13;
  *(uint *)(param_1 + 0x10) = uVar10 << (uVar6 & 0xff);
  uVar10 = (int)((ulonglong)((longlong)iVar11 * (longlong)iVar2) >> 0x20) -
           (int)((ulonglong)((longlong)iVar13 * (longlong)iVar13) >> 0x20);
  *(int *)(param_1 + 4) = iVar11;
  *(int *)(param_1 + 8) = iVar2;
  if (uVar10 == 0) {
    iVar11 = -1;
  }
  *(uint *)(param_1 + 0xc) = uVar9 << (uVar6 & 0xff);
  iVar13 = 0;
  if (uVar10 != 0) {
    iVar13 = LZCOUNT((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f));
    iVar11 = iVar13 + -2;
    iVar13 = uVar10 << (iVar13 - 1U & 0xff);
  }
  *(int *)(param_1 + 0x24) = iVar13;
  *(int *)(param_1 + 0x28) = iVar11;
  return iVar15 + -7;
}
