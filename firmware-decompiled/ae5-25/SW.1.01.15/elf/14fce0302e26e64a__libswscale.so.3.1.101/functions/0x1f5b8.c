// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00046618、DAT_00046619，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f5b8
// 地址：0x1f5b8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001f5b8(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8,undefined4 param_9,int param_10,int param_11,uint param_12)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar11;
  int *piVar10;
  int iVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int local_58;

  iVar7 = param_11 + 1 >> 1;
  if (0 < iVar7) {
    iVar18 = 2;
    param_12 = param_12 & 1;
    bVar4 = (&DAT_00046618)[param_12 * 8];
    bVar1 = (&DAT_00046619)[param_12 * 8];
    bVar2 = (&DAT_00046631)[param_12 * 8];
    bVar5 = (&DAT_00046630)[param_12 * 8];
    bVar3 = (&DAT_00046619)[(param_12 ^ 1) * 8];
    bVar6 = (&DAT_00046618)[(param_12 ^ 1) * 8];
    local_58 = 0;
    do {
      if (param_4 < 1) {
        iVar9 = 0;
        iVar16 = iVar9;
      }
      else {
        iVar9 = 0x40000;
        iVar16 = 0x40000;
        psVar14 = (short *)(param_2 + -2);
        piVar17 = param_3;
        do {
          piVar10 = piVar17 + 1;
          psVar14 = psVar14 + 1;
          iVar16 = (int)*(short *)(*piVar17 + local_58 * 4) * (int)*psVar14 + iVar16;
          iVar9 = (int)*psVar14 * (int)*(short *)(*piVar17 + iVar18) + iVar9;
          piVar17 = piVar10;
        } while (param_3 + param_4 != piVar10);
        iVar16 = iVar16 >> 0x13;
        iVar9 = iVar9 >> 0x13;
      }
      if (param_8 < 1) {
        iVar8 = 0x100;
        iVar12 = 0x100;
      }
      else {
        iVar12 = 0x40000;
        iVar8 = 0x40000;
        psVar14 = (short *)(param_5 + -2);
        piVar17 = (int *)(param_7 + -4);
        piVar10 = param_6;
        do {
          piVar11 = piVar10 + 1;
          piVar17 = piVar17 + 1;
          psVar14 = psVar14 + 1;
          iVar8 = (int)*(short *)(*piVar10 + local_58 * 2) * (int)*psVar14 + iVar8;
          iVar12 = (int)*psVar14 * (int)*(short *)(*piVar17 + local_58 * 2) + iVar12;
          piVar10 = piVar11;
        } while (param_6 + param_8 != piVar11);
        iVar12 = (iVar12 >> 0x13) + 0x100;
        iVar8 = (iVar8 >> 0x13) + 0x100;
      }
      iVar13 = param_1 + iVar12 * 4;
      iVar8 = param_1 + iVar8 * 4;
      iVar15 = *(int *)(iVar13 + 0x1520);
      iVar12 = *(int *)(iVar8 + 0x2d20);
      iVar8 = *(int *)(iVar8 + 0x2120) + *(int *)(iVar13 + 0x920);
      *(short *)(param_10 + local_58 * 4) =
           *(short *)(iVar15 + ((uint)bVar4 + iVar16) * 2) +
           *(short *)(iVar12 + ((uint)bVar6 + iVar16) * 2) +
           *(short *)(iVar8 + (iVar16 + (uint)bVar5) * 2);
      local_58 = local_58 + 1;
      *(short *)(param_10 + iVar18) =
           *(short *)(iVar15 + ((uint)bVar1 + iVar9) * 2) +
           *(short *)(iVar12 + ((uint)bVar3 + iVar9) * 2) +
           *(short *)(iVar8 + (iVar9 + (uint)bVar2) * 2);
      iVar18 = iVar18 + 4;
    } while (iVar7 != local_58);
  }
  return;
}
