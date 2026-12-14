// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000156ac
// 地址：0x156ac
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_000156ac(undefined4 *param_1)

{
  int iVar1;
  int *piVar3;
  int *piVar2;

  if ((int)param_1[1] < 1) {
    return 0;
  }
  iVar1 = 0;
  piVar2 = (int *)*param_1;
  do {
    piVar3 = piVar2 + 1;
    if (*piVar2 != 0) {
      iVar1 = iVar1 + 1;
    }
    piVar2 = piVar3;
  } while (piVar3 != (int *)*param_1 + param_1[1]);
  return iVar1;
}
