// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084a24、sin，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00084b68
// 地址：0x84b68
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00084b68(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;

  puVar1 = param_1;
  do {
    puVar2 = puVar1 + 2;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar2;
  } while (puVar2 != param_1 + 0x90);
  puVar1 = param_1 + 0x90;
  do {
    puVar2 = puVar1 + 2;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar2;
  } while (puVar2 != param_1 + 0x9a);
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  puVar1 = param_1 + 0x9e;
  do {
    puVar2 = puVar1 + 2;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar2;
  } while (puVar2 != param_1 + 0xce);
  puVar1 = param_1 + 0xce;
  do {
    puVar2 = puVar1 + 2;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar2;
  } while (puVar2 != param_1 + 0xfe);
  FUN_00084a24(puVar2);
  FUN_00084a24(param_1 + 0x288);
  puVar1 = param_1 + 0x412;
  do {
    puVar2 = puVar1 + 2;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar2;
  } while (puVar2 != param_1 + 0x5f2);
  pdVar5 = (double *)(param_1 + 0x616);
  puVar1 = param_1 + 0x5fe;
  puVar2 = param_1 + 0x5f2;
  pdVar3 = (double *)(param_1 + 0x60a);
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    pdVar4 = pdVar3 + 1;
    *(undefined4 *)pdVar3 = 0;
    *(undefined4 *)((int)pdVar3 + 4) = 0;
    puVar1 = puVar1 + 2;
    puVar2 = puVar2 + 2;
    pdVar3 = pdVar4;
  } while (pdVar4 != pdVar5);
  dVar6 = 0.001973038895448936;
  dVar7 = 0.5;
  while( true ) {
    dVar7 = dVar7 + 1.0;
    *pdVar5 = dVar6 * dVar6;
    pdVar5 = pdVar5 + 1;
    if (pdVar5 == (double *)(param_1 + 0x7f6)) break;
    dVar6 = sin((dVar7 * 0.7 * dVar7 * 1.736111111111111e-05 + dVar7 * 0.3 * 0.004166666666666667) *
                3.14159265);
  }
  return;
}
