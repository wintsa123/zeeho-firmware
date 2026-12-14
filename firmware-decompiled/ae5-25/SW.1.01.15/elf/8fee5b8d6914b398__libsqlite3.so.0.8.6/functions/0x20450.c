// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00020450
// 地址：0x20450
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00020450(int *param_1)

{
  uint uVar1;
  int *piVar3;
  int *piVar2;

  if (*param_1 < 1) {
    return 0;
  }
  uVar1 = 0;
  piVar2 = (int *)param_1[1];
  do {
    piVar3 = piVar2 + 5;
    uVar1 = uVar1 | *(uint *)(*piVar2 + 4);
    piVar2 = piVar3;
  } while (piVar3 != (int *)param_1[1] + *param_1 * 5);
  return uVar1;
}
