// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d39948，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d4401e
// 地址：0x2d4401e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4401e(undefined1 *param_1,int *param_2,int *param_3,uint *param_4,int *param_5,
                     int *param_6,char *param_7,int param_8,int param_9,short param_10,int param_11,
                     int param_12)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;

  iVar3 = *param_6;
  iVar4 = param_6[1];
  iVar8 = param_6[2];
  iVar9 = param_6[3];
  iVar15 = param_6[4];
  *param_3 = 0x7fffffff;
  *param_2 = 0x7fffffff;
  *param_1 = 0;
  for (iVar13 = 0; iVar13 < param_12; iVar13 = iVar13 + 1) {
    iVar18 = (int)param_7[1];
    iVar17 = (int)param_7[2];
    bVar1 = *(byte *)(param_8 + iVar13);
    iVar16 = (int)param_7[3];
    iVar10 = (int)param_7[4];
    iVar11 = (int)*param_7;
    uVar5 = *param_5 * iVar11 +
            (iVar18 * param_5[1] + iVar3 * -0x80 + iVar17 * param_5[2] + iVar16 * param_5[3] +
            iVar10 * param_5[4]) * 2;
    uVar6 = iVar18 * param_5[6] +
            (iVar17 * param_5[7] + iVar4 * -0x80 + iVar16 * param_5[8] + iVar10 * param_5[9]) * 2;
    uVar7 = iVar17 * param_5[0xc] +
            (iVar16 * param_5[0xd] + iVar8 * -0x80 + iVar10 * param_5[0xe]) * 2;
    uVar12 = iVar16 * param_5[0x12] + (param_5[0x13] * iVar10 + iVar9 * -0x80) * 2;
    uVar14 = iVar15 * -0x100 + iVar10 * param_5[0x18];
    iVar10 = ((int)((uVar7 & 0xffff) * iVar17) >> 0x10) + ((int)uVar7 >> 0x10) * iVar17 +
             ((int)((uVar5 & 0xffff) * iVar11) >> 0x10) + ((int)uVar5 >> 0x10) * iVar11 + 0x8021 +
             ((int)((uVar6 & 0xffff) * iVar18) >> 0x10) + ((int)uVar6 >> 0x10) * iVar18 +
             ((int)((uVar12 & 0xffff) * iVar16) >> 0x10) + ((int)uVar12 >> 0x10) * iVar16 +
             ((int)((uVar14 & 0xffff) * iVar10) >> 0x10) + ((int)uVar14 >> 0x10) * iVar10;
    if (-1 < iVar10) {
      iVar11 = (uint)bVar1 - param_11;
      iVar10 = iVar10 + iVar11 * (uint)(-1 < iVar11) * 0x800;
      sVar2 = FUN_ram_02d39948(iVar10);
      iVar11 = (uint)*(byte *)(param_9 + iVar13) * 4 + (int)param_10 * (int)(short)(sVar2 + -0x780);
      if (iVar11 <= *param_3) {
        *param_3 = iVar11;
        *param_2 = iVar10;
        *param_1 = (char)iVar13;
        *param_4 = (uint)bVar1;
      }
    }
    param_7 = param_7 + 5;
  }
  return;
}
