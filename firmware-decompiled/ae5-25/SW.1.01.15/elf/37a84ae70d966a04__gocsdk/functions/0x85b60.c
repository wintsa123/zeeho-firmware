// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、SQRT，包含循环遍历，读写参数对象字段。
// 名称：FUN_00085b60
// 地址：0x85b60
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00085c30) */
/* WARNING: Removing unreachable block (ram,0x00085c3c) */

void FUN_00085b60(double *param_1,double *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;

  pdVar1 = param_1 + 0x48;
  dVar7 = 1e-13;
  pdVar5 = param_1 + 0x3c;
  dVar6 = 0.0;
  pdVar3 = param_1;
  do {
    dVar8 = *pdVar3;
    pdVar3 = pdVar3 + 1;
    dVar9 = *pdVar1;
    pdVar1 = pdVar1 + 1;
    dVar7 = dVar7 + dVar8 * dVar8;
    dVar6 = dVar6 + dVar8 * dVar9;
  } while (pdVar3 != pdVar5);
  pdVar3 = param_2 + 0x40;
  pdVar1 = param_1 + 1;
  param_2[0x40] = dVar6 / SQRT(dVar7);
  do {
    pdVar2 = pdVar5 + -0x3c;
    dVar9 = *pdVar5;
    pdVar5 = pdVar5 + 1;
    dVar6 = *pdVar1;
    pdVar1 = pdVar1 + 1;
    dVar8 = 0.0;
    dVar6 = dVar6 * param_1[0x48];
    dVar7 = (dVar7 - *pdVar2 * *pdVar2) + dVar9 * dVar9;
    pdVar2 = param_1 + 0x49;
    pdVar4 = pdVar1;
    do {
      dVar9 = *pdVar4;
      pdVar4 = pdVar4 + 1;
      dVar10 = *pdVar2;
      pdVar2 = pdVar2 + 1;
      dVar8 = dVar8 + dVar6;
      dVar6 = dVar10 * dVar9;
    } while (pdVar5 != pdVar4);
    pdVar3 = pdVar3 + -1;
    *pdVar3 = (dVar6 + dVar8) / SQRT(dVar7);
  } while (pdVar3 != param_2);
  return;
}
