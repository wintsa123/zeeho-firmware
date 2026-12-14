// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000465a8、DAT_00046560，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002050c
// 地址：0x2050c
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0002050c(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8,undefined4 param_9,int param_10,int param_11,uint param_12)

{
  byte bVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int *piVar6;
  int *piVar5;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint uVar16;

  iVar9 = param_11 + 1 >> 1;
  if (0 < iVar9) {
    iVar4 = (param_12 & 7) * 8;
    uVar16 = 1;
    uVar10 = 0;
    do {
      if (param_4 < 1) {
        iVar11 = 0;
        iVar12 = iVar11;
      }
      else {
        iVar12 = 0x40000;
        psVar2 = (short *)(param_2 + -2);
        iVar11 = 0x40000;
        piVar13 = param_3;
        do {
          piVar5 = piVar13 + 1;
          psVar2 = psVar2 + 1;
          iVar11 = (int)*(short *)(*piVar13 + uVar10 * 2) * (int)*psVar2 + iVar11;
          iVar12 = (int)*psVar2 * (int)*(short *)(*piVar13 + uVar16 * 2) + iVar12;
          piVar13 = piVar5;
        } while (param_3 + param_4 != piVar5);
        iVar11 = iVar11 >> 0x13;
        iVar12 = iVar12 >> 0x13;
      }
      if (param_8 < 1) {
        iVar3 = 0x100;
        iVar7 = 0x100;
      }
      else {
        iVar7 = 0x40000;
        iVar3 = 0x40000;
        psVar2 = (short *)(param_5 + -2);
        piVar13 = (int *)(param_7 + -4);
        piVar5 = param_6;
        do {
          piVar6 = piVar5 + 1;
          piVar13 = piVar13 + 1;
          psVar2 = psVar2 + 1;
          iVar3 = (int)*(short *)(*piVar5 + uVar10) * (int)*psVar2 + iVar3;
          iVar7 = (int)*psVar2 * (int)*(short *)(*piVar13 + uVar10) + iVar7;
          piVar5 = piVar6;
        } while (param_6 + param_8 != piVar6);
        iVar7 = (iVar7 >> 0x13) + 0x100;
        iVar3 = (iVar3 >> 0x13) + 0x100;
      }
      iVar3 = param_1 + iVar3 * 4;
      iVar7 = param_1 + iVar7 * 4;
      iVar14 = *(int *)(iVar3 + 0x2d20);
      iVar15 = *(int *)(iVar3 + 0x2120) + *(int *)(iVar7 + 0x920);
      iVar3 = *(int *)(iVar7 + 0x1520);
      iVar7 = (uint)(byte)(&DAT_000465a8)[(uVar10 & 6) + iVar4] + iVar11;
      bVar1 = (&DAT_00046560)[(uVar16 & 7) + iVar4];
      iVar8 = (uint)(byte)(&DAT_000465a8)[(uVar16 & 7) + iVar4] + iVar12;
      *(char *)(param_10 + uVar10) =
           *(char *)(iVar3 + iVar7) + *(char *)(iVar15 + iVar7) +
           *(char *)(iVar11 + iVar14 + (uint)(byte)(&DAT_00046560)[(uVar10 & 6) + iVar4]);
      uVar10 = uVar10 + 2;
      *(char *)(param_10 + uVar16) =
           *(char *)(iVar3 + iVar8) + *(char *)(iVar14 + (uint)bVar1 + iVar12) +
           *(char *)(iVar15 + iVar8);
      uVar16 = uVar16 + 2;
    } while (iVar9 << 1 != uVar10);
  }
  return;
}
