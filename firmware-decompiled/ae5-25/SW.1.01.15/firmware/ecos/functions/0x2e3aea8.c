// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6a23e，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_ram_02e3aea8
// 地址：0x2e3aea8
// 组件：eCos
// 反编译器：Ghidra 12.2

int * FUN_ram_02e3aea8(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  piVar2 = param_2;
  piVar3 = (int *)0x0;
  while (piVar1 = piVar2, piVar1 != (int *)0x0) {
    piVar2 = (int *)piVar1[1];
    if (*piVar1 == param_1) {
      if (piVar3 == (int *)0x0) {
        param_2 = piVar2;
      }
      else {
        piVar3[1] = (int)piVar2;
        piVar2 = (int *)piVar1[1];
      }
      FUN_ram_02e6a23e();
    }
    else {
      piVar3 = piVar1;
    }
  }
  return param_2;
}
