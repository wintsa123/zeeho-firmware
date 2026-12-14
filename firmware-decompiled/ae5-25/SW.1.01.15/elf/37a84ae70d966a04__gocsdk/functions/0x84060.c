// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00084060
// 地址：0x84060
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00084060(double *param_1,double *param_2,double *param_3,int param_4)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;

  if (param_4 == 0) {
    return;
  }
  dVar2 = param_3[1];
  iVar1 = 0;
  do {
    dVar3 = *param_1;
    iVar1 = iVar1 + 1;
    *param_2 = dVar2 + dVar3;
    dVar2 = *param_3 + *param_1 * -1.9952459171827 + (dVar2 + dVar3) * 1.86864659625574;
    param_3[1] = dVar2;
    dVar3 = *param_2;
    param_2 = param_2 + 1;
    dVar4 = *param_1;
    param_1 = param_1 + 1;
    *param_3 = dVar3 * -0.8836 + dVar4 * 0.996004;
  } while (iVar1 != param_4);
  return;
}
