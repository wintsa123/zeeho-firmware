// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a8e0
// 地址：0x2a8e0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0002a8e0(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  double *pdVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  double *pdVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  double dVar16;

  pfVar10 = (float *)*param_2;
  iVar1 = *(int *)(param_1 + 0x38);
  pfVar3 = (float *)*param_3;
  iVar8 = *(int *)(param_1 + 0x44);
  iVar9 = *(int *)(param_1 + 0x48);
  if (0 < param_4) {
    iVar4 = *(int *)(param_1 + 0x3c);
    iVar11 = *(int *)(param_1 + 0x40);
    iVar13 = 0;
    iVar14 = *(int *)(param_1 + 0x34);
    do {
      iVar5 = *(int *)(iVar11 + iVar9 * 4) + iVar8;
      iVar8 = iVar8 + 1;
      if (iVar14 <= iVar5) {
        iVar5 = iVar5 - iVar14;
      }
      if (iVar14 <= iVar8) {
        iVar8 = iVar8 - iVar14;
      }
      if (0 < param_5) {
        pdVar6 = (double *)(iVar1 + param_5 * iVar5 * 8);
        pfVar12 = pfVar3 + param_5;
        pdVar2 = (double *)(iVar1 + param_5 * iVar8 * 8);
        pfVar7 = pfVar10;
        do {
          dVar16 = *pdVar6;
          pdVar6 = pdVar6 + 1;
          fVar15 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          dVar16 = dVar16 * *(double *)(param_1 + 0x20) + (double)fVar15 * *(double *)(param_1 + 8);
          *pdVar2 = dVar16;
          pdVar2 = pdVar2 + 1;
          *pfVar3 = (float)(dVar16 * *(double *)(param_1 + 0x10));
          pfVar3 = pfVar3 + 1;
        } while (pfVar3 != pfVar12);
        pfVar10 = pfVar10 + param_5;
      }
      iVar9 = iVar9 + 1;
      iVar13 = iVar13 + 1;
      if (iVar4 <= iVar9) {
        iVar9 = iVar9 - iVar4;
      }
    } while (param_4 != iVar13);
  }
  *(int *)(param_1 + 0x44) = iVar8;
  *(int *)(param_1 + 0x48) = iVar9;
  return;
}
