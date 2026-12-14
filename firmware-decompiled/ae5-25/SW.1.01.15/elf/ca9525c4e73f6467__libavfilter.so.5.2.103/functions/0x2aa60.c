// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002aa60
// 地址：0x2aa60
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0002aa60(int param_1,int *param_2,undefined4 *param_3,int param_4,int param_5)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  double *pdVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint in_fpscr;
  double dVar13;
  double dVar14;

  iVar12 = *param_2;
  param_3 = (undefined4 *)*param_3;
  iVar8 = *(int *)(param_1 + 0x38);
  iVar6 = *(int *)(param_1 + 0x44);
  iVar7 = *(int *)(param_1 + 0x48);
  if (0 < param_4) {
    iVar9 = *(int *)(param_1 + 0x40);
    iVar11 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x34);
      iVar3 = *(int *)(iVar9 + iVar7 * 4) + iVar6;
      iVar6 = iVar6 + 1;
      if (iVar1 <= iVar3) {
        iVar3 = iVar3 - iVar1;
      }
      if (iVar1 <= iVar6) {
        iVar6 = iVar6 - iVar1;
      }
      if (0 < param_5) {
        pdVar4 = (double *)(iVar8 + param_5 * iVar3 * 8);
        pdVar2 = (double *)(iVar8 + param_5 * iVar6 * 8);
        puVar5 = (undefined4 *)(iVar12 + -4);
        puVar10 = param_3 + param_5;
        do {
          dVar13 = *pdVar4;
          pdVar4 = pdVar4 + 1;
          puVar5 = puVar5 + 1;
          dVar14 = (double)VectorSignedToFloat(*puVar5,(byte)(in_fpscr >> 0x16) & 3);
          dVar13 = dVar13 * *(double *)(param_1 + 0x20) + dVar14 * *(double *)(param_1 + 8);
          *pdVar2 = dVar13;
          pdVar2 = pdVar2 + 1;
          *param_3 = (int)(longlong)(dVar13 * *(double *)(param_1 + 0x10));
          param_3 = param_3 + 1;
        } while (param_3 != puVar10);
        iVar12 = iVar12 + param_5 * 4;
      }
      iVar7 = iVar7 + 1;
      iVar11 = iVar11 + 1;
      if (*(int *)(param_1 + 0x3c) <= iVar7) {
        iVar7 = iVar7 - *(int *)(param_1 + 0x3c);
      }
    } while (param_4 != iVar11);
  }
  *(int *)(param_1 + 0x44) = iVar6;
  *(int *)(param_1 + 0x48) = iVar7;
  return;
}
