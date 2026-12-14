// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e6982c
// 地址：0x2e6982c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6982c(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  if (param_1 == -4) {
    return;
  }
  for (piVar1 = (int *)(param_1 + 0x80); (int *)(param_1 + 4) != piVar1 + 1; piVar1 = piVar1 + -1) {
    while (piVar2 = (int *)*piVar1, piVar2 != (int *)0x0) {
      piVar3 = (int *)*piVar2;
      if (piVar3 == piVar2) {
        *piVar1 = 0;
      }
      else {
        piVar3[1] = piVar2[1];
        *(int **)piVar2[1] = piVar3;
        piVar2[1] = (int)piVar2;
        *piVar2 = (int)piVar2;
        *piVar1 = (int)piVar3;
      }
    }
  }
  return;
}
