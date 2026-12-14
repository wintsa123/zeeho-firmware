// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3ff00000。
// 名称：FUN_00084c10
// 地址：0x84c10
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_00084c10(undefined4 *param_1,double *param_2,double *param_3,uint param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  double *pdVar3;
  double *pdVar4;
  uint uVar5;
  double *pdVar6;
  double *pdVar7;
  undefined4 uVar8;
  double *pdVar9;
  bool bVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;

  *param_1 = 0;
  param_1[1] = 0x3ff00000;
  if (*param_3 < 1e-10) {
    if (param_4 != 0) {
      puVar1 = param_1 + 2;
      do {
        *(undefined4 *)param_2 = 0;
        *(undefined4 *)((int)param_2 + 4) = 0;
        puVar2 = puVar1 + 2;
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1 = puVar2;
        param_2 = param_2 + 1;
      } while (puVar2 != param_1 + (param_4 + 1) * 2);
    }
    return 0;
  }
  dVar11 = -param_3[1] / *param_3;
  *param_2 = dVar11;
  *(double *)(param_1 + 2) = dVar11;
  dVar11 = *param_3 + param_3[1] * *param_2;
  if (param_4 < 2) {
    return SUB84(dVar11,0);
  }
  pdVar6 = param_3 + 2;
  uVar5 = 1;
  pdVar7 = (double *)(param_1 + 4);
  pdVar9 = param_2 + 1;
  do {
    while( true ) {
      bVar10 = uVar5 != 0;
      uVar5 = uVar5 + 1;
      dVar12 = *pdVar6;
      if (bVar10) {
        pdVar3 = (double *)(param_1 + 2);
        pdVar4 = pdVar6;
        do {
          pdVar4 = pdVar4 + -1;
          dVar13 = *pdVar3;
          pdVar3 = pdVar3 + 1;
          dVar12 = dVar12 + dVar13 * *pdVar4;
        } while (pdVar4 != param_3 + 1);
      }
      dVar13 = -dVar12 / dVar11;
      *pdVar9 = dVar13;
      dVar11 = dVar11 + dVar12 * dVar13;
      if (uVar5 >> 1 != 0) break;
      *pdVar7 = dVar13;
      pdVar7 = pdVar7 + 1;
      pdVar6 = pdVar6 + 1;
      pdVar9 = pdVar9 + 1;
    }
    pdVar4 = pdVar7;
    pdVar3 = (double *)(param_1 + 2);
    while( true ) {
      pdVar4 = pdVar4 + -1;
      dVar14 = *pdVar4;
      dVar12 = *pdVar3;
      *pdVar4 = dVar14 + dVar12 * dVar13;
      *pdVar3 = dVar12 + dVar14 * dVar13;
      pdVar3 = pdVar3 + 1;
      if (pdVar3 == (double *)(param_1 + ((uVar5 >> 1) + 1) * 2)) break;
      dVar13 = *pdVar9;
    }
    uVar8 = *(undefined4 *)((int)pdVar9 + 4);
    pdVar6 = pdVar6 + 1;
    *(undefined4 *)pdVar7 = *(undefined4 *)pdVar9;
    *(undefined4 *)((int)pdVar7 + 4) = uVar8;
    pdVar7 = pdVar7 + 1;
    pdVar9 = pdVar9 + 1;
  } while (uVar5 != param_4);
  return SUB84(dVar11,0);
}
