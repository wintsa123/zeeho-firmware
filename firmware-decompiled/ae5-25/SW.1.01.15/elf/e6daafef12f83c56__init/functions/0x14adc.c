// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0002c478，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00014adc
// 地址：0x14adc
// 组件：init
// 反编译器：Ghidra 12.2

int * FUN_00014adc(undefined4 param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar1 = DAT_0002c478;
  piVar3 = (int *)&DAT_0002c478;
  if ((int **)DAT_0002c478 != &DAT_0002c478) {
    piVar3 = (int *)DAT_0002c478[1];
    piVar2 = DAT_0002c478 + -2;
    param_2 = *DAT_0002c478;
  }
  else {
    piVar2 = (int *)0x0;
  }
  if ((int **)DAT_0002c478 != &DAT_0002c478) {
    *(int **)(param_2 + 4) = piVar3;
    *piVar3 = param_2;
    *piVar1 = (int)piVar1;
    piVar1[1] = (int)piVar1;
  }
  return piVar2;
}
